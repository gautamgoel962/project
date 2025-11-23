# INF2C-CS Coursework 2
![Points badge](../../blob/badges/.github/badges/points.svg)

**Deadline:** November 28, 2025 at 16:00 BST 

**Instructors:** Boris Grot (Course Organiser), Jianyi Cheng

**TAs:** Dilina Dehigama, Amir Noohi


**For detailed task descriptions, please refer to Handout.pdf.**


## 1. Downloading the coursework

To get started, you will need to **clone** this repository. If you have used GitHub before, you will already have a HTTPS access token or an SSH key. If you do not have either, you will need to create one of them following the guides below:
  - To create an SSH key, use [this guide](https://docs.github.com/en/authentication/connecting-to-github-with-ssh/generating-a-new-ssh-key-and-adding-it-to-the-ssh-agent).
  - To create a HTTPS token, use [this guide](https://docs.github.com/en/authentication/keeping-your-account-and-data-secure/creating-a-personal-access-token). Feel free to tick all the boxes when asked what permissions you would like to grant this token.

At this point, you can clone the repository:
  - If you used HTTPS above, use the command:
    ```
    git clone https://github.com/inf2c-cs-2022/REPOSITORY_NAME.git
    ```
  - If you used SSH, use the command:
    ```
    git clone git@github.com:inf2c-cs-2022/REPOSITORY_NAME.git
    ```
Once the clone has finished, you can enter the repository directory:
```
cd REPOSITORY_NAME
```
If this is your first time using Git, you will need to do a bit of configuration:
  ```
  git config --global user.name "your_github_username"
  git config --global user.email "your_github_email"
  ```
This will set your username and email globally, so all future GitHub repositories will inherit this configuration (unless they overwrite it). If you do not wish to do that, just omit the `--global`. You can verify the setup using `git config -l`, which will tell you what you just set.

## 2. Writing your solutions

`src` folder contains template files. For completing the tasks, you are only required to make changes to the `cache.c` file.
Use the `make` command to compile.

To avoid cross-system compatibility issues, you must make sure that your code runs on DICE. We strongly suggest you develop it on DICE as well to avoid last-minute surprises. You can also use Virtual DICE, a version of DICE Linux that runs in VirtualBox, for your work if you want to. You can find more information on Virtual DICE here – https://blog.inf.ed.ac.uk/systems/2024/09/25/new-virtual-dice-for-2024-25/ and https://computing.help.inf.ed.ac.uk/vdice. Please note that we will be using DICE machines for grading purposes. CODE THAT DOES NOT RUN ON DICE WILL RECEIVE A MARK OF 0 REGARDLESS OF HOW WELL IT RUNS ON YOUR SYSTEM.


## 3. Pushing your changes to GitHub

You are encouraged to commit your work regularly. This allows you to track the history of your changes and revert to an earlier version of your code, if you need to. It also protects you from losing any of your work in the case of a computer failure. Furthermore, every time you commit and push your changes, your points on the README are updated, giving you continuous feedback on your implementation.
As mentioned above, your point balance is **NOT** your final grade.

To find out which tests fail you can access the test log using the following steps:
Once, you have pushed your changes the test will automatically start running. Once completed you will see a green tick or a red cross next to your commit hash. Click on the tick or cross then _details_ on the opening callout.
![GitHub Actions](img.md/step12.png)

You will find the test log by expanding the *Run education/autograding@v1* section.
![GitHub Actions](img.md/step3.png)
Correct test are marked with a green tick and incorrect tests with a red cross.
You can find the inputs and outputs of the tests in `.github/classroom/autograding.json`, and for convenience, the same cases are also available in the `tests/` directory.


## 4. Submitting your code

For each task, we have provided some associated tests, which you can use to check your solutions.

Each test case is worth points, and you can obtain these points by correctly passing the test case. Your points balance is shown at the top of the README, and will update every time you push changes to GitHub.

Please note that your point balance is **NOT** your final grade. After the deadline, your code will be subject to further hidden testing, so it is important that you also write your own tests, to ensure that your code is thoroughly tested.

Once you have pushed all of your changes to GitHub and you are happy with your code and your points, you are finished! At the deadline, we will revoke your write access to this repository and grade your work. The last version committed before the deadline is the one that will be marked. 


