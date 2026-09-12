using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace First_Windows_Forms_Application
{
    public partial class frmProgressBar : Form
    {
        // متغير للتحكم في الإيقاف والتشغيل
        private bool isPaused = false;
        private bool isRunning = false;

        public frmProgressBar()
        {
            InitializeComponent();
        }

        private async void button1_Click(object sender, EventArgs e)
        {
            if (isRunning) return;

            isRunning = true;
            isPaused = false; 
            button1.Enabled = false;
            progressBar1.Value = 0;

            for (int i = 1; i <= 10; i++)
            {
                if (!isRunning) break;
               
                await Task.Delay(1000); 

                while (isPaused)
                {
                    await Task.Delay(100); // ينتظر 100 ملي ثانية ويفحص الحالة مرة أخرى
                    if (!isRunning) break;
                }

                if (progressBar1.Value + 10 <= progressBar1.Maximum)
                {
                    progressBar1.Value += 10;
                    label1.Text = progressBar1.Value + "%";
                }
            }

            isRunning = false;
            button1.Enabled = true;
        }

        
       

        private void button2_Click(object sender, EventArgs e)
        {
            isPaused = false;
            isRunning = false;
            progressBar1.Value = 0;
            label1.Text = "0%";
            button1.Enabled = true;
            btnPause.Text = "Pause";
        }

        private void btnPause_Click_1(object sender, EventArgs e)
        {
            isPaused = !isPaused; // عكس الحالة (إذا كان يعمل يتوقف والعكس)

            if (isPaused)
                btnPause.Text = "Resume";
            else
                btnPause.Text = "Pause";
        }
    }
}