void func_005b3640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b3640: addiu $sp, $sp, -0x20
    v0 = 0x43d4 << 16;                                          // 0x005b3644: lui $v0, 0x43d4
    *(uint64_t*)(sp) = ra;                                      // 0x005b3648: sd $ra, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b364c: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x005b3650: lwc1 $f1, 0x38($a0)
    at = 0x72 << 16;                                            // 0x005b3654: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3658: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b365c: lui $t2, 0x63
    a2 = g_0071f59f;  // Global at 0x0071f59f                   // 0x005b3660: lbu $a2, -0xa61($at)
    a1 = sp + 0x10;                                             // 0x005b3664: addiu $a1, $sp, 0x10
    a3 = 0x5f;                                                  // 0x005b3668: addiu $a3, $zero, 0x5f
    t0 = -1;                                                    // 0x005b366c: addiu $t0, $zero, -1
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b3670: addiu $t2, $t2, -0x78e0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3674: ori $t1, $v0, 0xa193
    *(float*)((sp) + 0x10) = FPU_F1;  // Store float            // 0x005b3678: swc1 $f1, 0x10($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005b367c: lwc1 $f1, 0x3c($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b3680: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x005b3684: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005b3688: lwc1 $f0, 0x40($a0)
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x005b368c: swc1 $f0, 0x18($sp)
    func_00627180();  // 627180                                 // 0x005b3690: jal 0x627180
    a0 = 0;                                                     // 0x005b3694: move $a0, $zero
    if (v0 == 0) goto label_0x5b36c0;                           // 0x005b3698: beqz $v0, 0x5b36c0
    /* nop */                                                   // 0x005b369c: nop 
    a1 = *(int32_t*)((v0) + 0x134);                             // 0x005b36a0: lw $a1, 0x134($v0)
    if (a1 == 0) goto label_0x5b36c0;                           // 0x005b36a4: beqz $a1, 0x5b36c0
    /* nop */                                                   // 0x005b36a8: nop 
    a0 = *(int32_t*)((a1) + 4);                                 // 0x005b36ac: lw $a0, 4($a1)
    v1 = 0xfffe << 16;                                          // 0x005b36b0: lui $v1, 0xfffe
    v1 = 0xfffeffff;  // v1 | 0xffff                            // 0x005b36b4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x005b36b8: and $v1, $a0, $v1
    *(uint32_t*)((a1) + 4) = v1;                                // 0x005b36bc: sw $v1, 4($a1)
label_0x5b36c0:
    ra = *(int64_t*)(sp);                                       // 0x005b36c0: ld $ra, 0($sp)
    return;                                                     // 0x005b36c4: jr $ra
    sp = sp + 0x20;                                             // 0x005b36c8: addiu $sp, $sp, 0x20
}