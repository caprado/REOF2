void func_0070dd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070dd70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070dd74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070dd78: sq $s0, 0($sp)
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0070dd7c: lw $v0, -0x5fc8($gp)
    if (v0 > 0) goto label_0x70dd98;                            // 0x0070dd80: bgtz $v0, 0x70dd98
    s0 = a0;                                                    // 0x0070dd84: move $s0, $a0
    func_0070d990();  // 70d990                                 // 0x0070dd88: jal 0x70d990
    /* nop */                                                   // 0x0070dd8c: nop 
    goto label_0x70de34;                                        // 0x0070dd90: b 0x70de34
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070dd94: ld $ra, 0x10($sp)
label_0x70dd98:
    a1 = 0x75 << 16;                                            // 0x0070dd98: lui $a1, 0x75
    a0 = s0 + 0x38;                                             // 0x0070dd9c: addiu $a0, $s0, 0x38
    func_00191ac0();  // 191ac0                                 // 0x0070dda0: jal 0x191ac0
    a1 = 0x00750850;  // a1 + 0x850                             // 0x0070dda4: addiu $a1, $a1, 0x850
    v0 = 0x43fa << 16;                                          // 0x0070dda8: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070ddac: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070ddb0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070ddb4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x70ddd0;                         // 0x0070ddb8: bc1f 0x70ddd0
    a1 = 0x75 << 16;                                            // 0x0070ddbc: lui $a1, 0x75
    func_0070d990();  // 70d990                                 // 0x0070ddc0: jal 0x70d990
    a0 = s0;                                                    // 0x0070ddc4: move $a0, $s0
    goto label_0x70de30;                                        // 0x0070ddc8: b 0x70de30
    /* nop */                                                   // 0x0070ddcc: nop 
label_0x70ddd0:
    a0 = s0 + 0x38;                                             // 0x0070ddd0: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0070ddd4: jal 0x349ed0
    a1 = 0x00750850;  // a1 + 0x850                             // 0x0070ddd8: addiu $a1, $a1, 0x850
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070dddc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070dde0: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070dde4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0070dde8: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070ddec: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070ddf0: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x0070ddf4: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x70de24;                           // 0x0070ddf8: bnez $v0, 0x70de24
    a0 = s0;                                                    // 0x0070ddfc: move $a0, $s0
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x0070de00: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x70de28;                           // 0x0070de04: beqz $at, 0x70de28
    a1 = 1;                                                     // 0x0070de08: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0070de0c: move $a0, $s0
    a1 = 1;                                                     // 0x0070de10: addiu $a1, $zero, 1
    func_0070de40();  // 70de40                                 // 0x0070de14: jal 0x70de40
    a2 = 4;                                                     // 0x0070de18: addiu $a2, $zero, 4
    goto label_0x70de30;                                        // 0x0070de1c: b 0x70de30
    /* nop */                                                   // 0x0070de20: nop 
label_0x70de24:
    a1 = 1;                                                     // 0x0070de24: addiu $a1, $zero, 1
label_0x70de28:
    func_0070de40();  // 70de40                                 // 0x0070de28: jal 0x70de40
    a2 = 5;                                                     // 0x0070de2c: addiu $a2, $zero, 5
label_0x70de30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070de30: ld $ra, 0x10($sp)
label_0x70de34:
    s0 = *(vec128_t*)(sp);                                      // 0x0070de34: lq $s0, 0($sp)
    return;                                                     // 0x0070de38: jr $ra
    sp = sp + 0x20;                                             // 0x0070de3c: addiu $sp, $sp, 0x20
}