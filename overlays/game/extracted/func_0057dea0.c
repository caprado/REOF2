void func_0057dea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057dea0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x57deb8;                           // 0x0057dea4: bnez $a0, 0x57deb8
    *(uint64_t*)(sp) = ra;                                      // 0x0057dea8: sd $ra, 0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057deac: mtc1 $zero, $f0
    goto label_0x57df78;                                        // 0x0057deb0: b 0x57df78
    ra = *(int64_t*)(sp);                                       // 0x0057deb4: ld $ra, 0($sp)
label_0x57deb8:
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057deb8: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x40;                                             // 0x0057debc: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x57df38;                           // 0x0057dec0: beqz $v0, 0x57df38
    a2 = (int64_t)a1 << 0x38;                                   // 0x0057dec4: dsll32 $a2, $a1, 0x18
    v0 = 0x48 << 16;                                            // 0x0057dec8: lui $v0, 0x48
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057decc: dsra32 $a2, $a2, 0x18
    v0 = 0x0047bd6c;  // v0 + -0x4294                           // 0x0057ded0: addiu $v0, $v0, -0x4294
    v1 = a2 << 4;                                               // 0x0057ded4: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x0057ded8: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x0057dedc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0057dee0: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0057dee4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057dee8: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0057deec: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x57df38;                          // 0x0057def0: bc1t 0x57df38
    v0 = 0x48 << 16;                                            // 0x0057def4: lui $v0, 0x48
    v0 = 0x0047bd68;  // v0 + -0x4298                           // 0x0057def8: addiu $v0, $v0, -0x4298
    v0 = v0 + v1;                                               // 0x0057defc: addu $v0, $v0, $v1
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0057df00: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0057df04: lwc1 $f2, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0057df08: lwc1 $f0, 0x40($a0)
    v0 = 0x48 << 16;                                            // 0x0057df0c: lui $v0, 0x48
    v0 = 0x0047bd70;  // v0 + -0x4290                           // 0x0057df10: addiu $v0, $v0, -0x4290
    v0 = v0 + v1;                                               // 0x0057df14: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0057df18: lwc1 $f1, 0($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0057df1c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0057df20: mula.s $f2, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057df24: sub.s $f0, $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x0057df28: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0057df2c: madd.s $f12, $f0, $f0
    goto label_0x57df74;                                        // 0x0057df30: b 0x57df74
    /* nop */                                                   // 0x0057df34: nop 
label_0x57df38:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057df38: lbu $v0, 6($a0)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0057df3c: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057df40: dsra32 $v1, $v1, 0x18
    a1 = v1 & 3;                                                // 0x0057df44: andi $a1, $v1, 3
    v1 = 0x38 << 16;                                            // 0x0057df48: lui $v1, 0x38
    v1 = 0x00386c10;  // v1 + 0x6c10                            // 0x0057df4c: addiu $v1, $v1, 0x6c10
    a0 = a1 << 2;                                               // 0x0057df50: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057df54: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057df58: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057df5c: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057df60: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057df64: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057df68: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057df6c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057df70: lwc1 $f0, 0($v0)
label_0x57df74:
    ra = *(int64_t*)(sp);                                       // 0x0057df74: ld $ra, 0($sp)
label_0x57df78:
    return;                                                     // 0x0057df78: jr $ra
    sp = sp + 0x10;                                             // 0x0057df7c: addiu $sp, $sp, 0x10
}