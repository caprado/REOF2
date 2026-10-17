void func_006fd370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fd370: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fd374: sd $s2, 0x20($sp)
    s2 = 0x71 << 16;                                            // 0x006fd378: lui $s2, 0x71
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fd37c: sd $ra, 0x30($sp)
    v0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd380: lw $v0, -0x7528($s2)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd384: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6fd3e0;                           // 0x006fd388: beqz $v0, 0x6fd3e0
    *(uint64_t*)(sp) = s0;                                      // 0x006fd38c: sd $s0, 0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006fd390: lw $v0, 0($v0)
    if (v0 <= 0) goto label_0x6fd3d4;                           // 0x006fd394: blez $v0, 0x6fd3d4
    s0 = 0;                                                     // 0x006fd398: move $s0, $zero
    s1 = s2;                                                    // 0x006fd39c: move $s1, $s2
    a0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd3a0: lw $a0, -0x7528($s1)
    /* nop */                                                   // 0x006fd3a4: nop 
label_0x6fd3a8:
    v1 = s0 << 2;                                               // 0x006fd3a8: sll $v1, $s0, 2
    s0 = s0 + 1;                                                // 0x006fd3ac: addiu $s0, $s0, 1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fd3b0: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006fd3b4: addu $v1, $v1, $v0
    func_006defa8();  // 6defa8                                 // 0x006fd3b8: jal 0x6defa8
    a0 = *(int32_t*)(v1);                                       // 0x006fd3bc: lw $a0, 0($v1)
    v1 = *(int32_t*)((s1) + -0x7528);                           // 0x006fd3c0: lw $v1, -0x7528($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006fd3c4: lw $v0, 0($v1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fd3c8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6fd3a8;                           // 0x006fd3cc: bnez $v0, 0x6fd3a8
    a0 = *(int32_t*)((s1) + -0x7528);                           // 0x006fd3d0: lw $a0, -0x7528($s1)
label_0x6fd3d4:
    func_006f8558();  // 6f8558                                 // 0x006fd3d4: jal 0x6f8558
    a0 = *(int32_t*)((s2) + -0x7528);                           // 0x006fd3d8: lw $a0, -0x7528($s2)
    *(uint32_t*)((s2) + -0x7528) = 0;                           // 0x006fd3dc: sw $zero, -0x7528($s2)
label_0x6fd3e0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fd3e0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd3e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd3e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd3ec: ld $s0, 0($sp)
    return;                                                     // 0x006fd3f0: jr $ra
    sp = sp + 0x40;                                             // 0x006fd3f4: addiu $sp, $sp, 0x40
}