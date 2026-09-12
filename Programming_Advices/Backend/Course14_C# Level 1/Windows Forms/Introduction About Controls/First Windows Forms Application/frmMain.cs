using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace First_Windows_Forms_Application
{
    public partial class frmMain : Form
    {
        public frmMain()
        {
            InitializeComponent();
        }

        private void btnShowPart1_Click(object sender, EventArgs e)
        {
            Form frm1 = new Form1();
            frm1.Show();

        }

        private void btnShowPart1Dialog_Click(object sender, EventArgs e)
        {
            Form frm1 = new Form1();
            frm1.ShowDialog();

        }

        private void btnShowMessageBox_Click(object sender, EventArgs e)
        {
            Form frm2 = new frmMessageBox();
            frm2.Show();

        }

        private void button1_Click(object sender, EventArgs e)
        {
            Form frm2 = new frmChkRadioGroup();
            frm2.Show();
        }

        private void button2_Click(object sender, EventArgs e)
        {
            Form form2 = new frmTextBox();
            form2.Show();
        }

        private void button3_Click(object sender, EventArgs e)
        {
            Form form2 = new frmPictureBox();
            form2.Show();
        }

        private void button4_Click(object sender, EventArgs e)
        {
            Form form2 = new frmMaskedTextBok();
            form2.Show();
        }

        private void button5_Click(object sender, EventArgs e)
        {
            Form form2 = new frmComboBox();
            form2.Show();
        }

        private void button6_Click(object sender, EventArgs e)
        {
            Form form2 = new frmLinkLabel();
            form2.Show();
        }

        private void button7_Click(object sender, EventArgs e)
        {
            Form form2 = new frmCheckedListBox();
            form2.Show();
        }

        private void button8_Click(object sender, EventArgs e)
        {
            Form frm  = new frmDateTimePicker();
            frm.Show();    
        }

        private void button9_Click(object sender, EventArgs e)
        {
            Form frm = new frmMonthCalender();
            frm.Show();
        }

        private void button10_Click(object sender, EventArgs e)
        {
            Form frm = new frmTimer();
            frm.Show();
        }

        private void button11_Click(object sender, EventArgs e)
        {
            Form frm = new frmNotifyIcon();
            frm.Show();
        }

        private void button12_Click(object sender, EventArgs e)
        {
            Form frm = new frmTreeView();
            frm.Show();
        }

        private void button14_Click(object sender, EventArgs e)
        {
            Form frm = new frmProgressBar();
            frm.Show();
        }

        private void button15_Click(object sender, EventArgs e)
        {
            Form frm = new frmListView();
            frm.Show();
        }

        private void button16_Click(object sender, EventArgs e)
        {
            Form frm = new frmErrorProvider();
            frm.Show();
        }

        private void button13_Click(object sender, EventArgs e)
        {
            Form frm = new frmTrackBar();
            frm.Show();
        }

        private void button17_Click(object sender, EventArgs e)
        {
            Form frm = new frmNumericUpDown();
            frm.Show();
        }

        private void button18_Click(object sender, EventArgs e)
        {
            Form frm = new frmTapsControl();
            frm.Show();
        }

        private void button19_Click(object sender, EventArgs e)
        {
            Form frm = new frmGroupBoxVSPanel();
            frm.Show();
        }

        private void button20_Click(object sender, EventArgs e)
        {
            Form frm = new frmColorDialog();
            frm.Show();
        }
    }
}
