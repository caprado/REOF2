void func_0057db70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057db70: mtc1 $a0, $f0
    sp = sp + -0x70;                                            // 0x0057db74: addiu $sp, $sp, -0x70
    FPU_F13 = FPU_F12;                                          // 0x0057db78: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057db7c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057db80: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0057db84: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0057db88: move $s0, $a1
    a1 = 0;                                                     // 0x0057db8c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057db90: jal 0x545580
    a0 = s0;                                                    // 0x0057db94: move $a0, $s0
    if (v0 == 0) goto label_0x57dc28;                           // 0x0057db98: beqz $v0, 0x57dc28
    a2 = s0 + 0x50;                                             // 0x0057db9c: addiu $a2, $s0, 0x50
    a1 = sp + 0x20;                                             // 0x0057dba0: addiu $a1, $sp, 0x20
    a0 = 8;                                                     // 0x0057dba4: addiu $a0, $zero, 8
label_0x57dba8:
    v1 = *(int32_t*)(a2);                                       // 0x0057dba8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0057dbac: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0057dbb0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0057dbb4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0057dbb8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0057dbbc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x57dba8;                            // 0x0057dbc0: bgtz $a0, 0x57dba8
    a1 = a1 + 8;                                                // 0x0057dbc4: addiu $a1, $a1, 8
    a1 = 0x73 << 16;                                            // 0x0057dbc8: lui $a1, 0x73
    a0 = sp + 0x60;                                             // 0x0057dbcc: addiu $a0, $sp, 0x60
    a1 = 0x00735150;  // a1 + 0x5150                            // 0x0057dbd0: addiu $a1, $a1, 0x5150
    func_00191780();  // 191780                                 // 0x0057dbd4: jal 0x191780
    a2 = sp + 0x20;                                             // 0x0057dbd8: addiu $a2, $sp, 0x20
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0057dbdc: lwc1 $f3, 0x38($s0)
    a0 = s0;                                                    // 0x0057dbe0: move $a0, $s0
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x0057dbe4: lwc1 $f2, 0x60($sp)
    a1 = sp + 0x20;                                             // 0x0057dbe8: addiu $a1, $sp, 0x20
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x0057dbec: lwc1 $f1, 0x64($sp)
    a2 = sp + 0x60;                                             // 0x0057dbf0: addiu $a2, $sp, 0x60
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x0057dbf4: lwc1 $f0, 0x68($sp)
    a3 = s0 + 0x90;                                             // 0x0057dbf8: addiu $a3, $s0, 0x90
    t0 = 0;                                                     // 0x0057dbfc: move $t0, $zero
    t1 = 0;                                                     // 0x0057dc00: move $t1, $zero
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057dc04: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x60) = FPU_F2;  // Store float            // 0x0057dc08: swc1 $f2, 0x60($sp)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0057dc0c: lwc1 $f2, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057dc10: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x0057dc14: swc1 $f1, 0x64($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0057dc18: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057dc1c: add.s $f0, $f0, $f1
    func_00551ea0();  // 551ea0                                 // 0x0057dc20: jal 0x551ea0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0057dc24: swc1 $f0, 0x68($sp)
label_0x57dc28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057dc28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057dc2c: lq $s0, 0($sp)
    return;                                                     // 0x0057dc30: jr $ra
    sp = sp + 0x70;                                             // 0x0057dc34: addiu $sp, $sp, 0x70
}