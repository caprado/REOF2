void func_00557760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557760: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00557764: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055776c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00557770: move $s0, $a0
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00557774: lbu $v1, 0x12bd($at)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x00557778: lbu $a0, 3($a0)
    if (a0 != v1) goto label_0x557808;                          // 0x0055777c: bne $a0, $v1, 0x557808
    /* nop */                                                   // 0x00557780: nop 
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00557784: lw $a0, 0xbb8($s0)
    v1 = 0x80 << 16;                                            // 0x00557788: lui $v1, 0x80
    v1 = a0 & v1;                                               // 0x0055778c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x557808;                           // 0x00557790: bnez $v1, 0x557808
    /* nop */                                                   // 0x00557794: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00557798: lw $v1, 0xf90($s0)
    v1 = v1 & 1;                                                // 0x0055779c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x557808;                           // 0x005577a0: beqz $v1, 0x557808
    /* nop */                                                   // 0x005577a4: nop 
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005577a8: lbu $a0, 0xce4($s0)
    v1 = 0xff;                                                  // 0x005577ac: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x557808;                          // 0x005577b0: beq $a0, $v1, 0x557808
    /* nop */                                                   // 0x005577b4: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x005577b8: jal 0x63e0d0
    /* nop */                                                   // 0x005577bc: nop 
    if (v0 == 0) goto label_0x557808;                           // 0x005577c0: beqz $v0, 0x557808
    /* nop */                                                   // 0x005577c4: nop 
    FPU_F3 = *(float*)((v0) + 0x38);  // Load float             // 0x005577c8: lwc1 $f3, 0x38($v0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005577cc: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((v0) + 0x40);  // Load float             // 0x005577d0: lwc1 $f1, 0x40($v0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005577d4: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005577d8: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005577dc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005577e0: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005577e4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005577e8: madd.s $f12, $f0, $f0
    v1 = 0x41a0 << 16;                                          // 0x005577ec: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005577f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005577f4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005577f8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x557808;                         // 0x005577fc: bc1f 0x557808
    /* nop */                                                   // 0x00557800: nop 
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00557804: sw $zero, 0x4ec($s0)
label_0x557808:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557808: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055780c: lq $s0, 0($sp)
    return;                                                     // 0x00557810: jr $ra
    sp = sp + 0x20;                                             // 0x00557814: addiu $sp, $sp, 0x20
}