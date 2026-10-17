void func_006bc390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bc390: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bc394: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x006bc398: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bc39c: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x006bc3a0: move $s2, $a0
    a1 = a2;                                                    // 0x006bc3a4: move $a1, $a2
    a0 = sp;                                                    // 0x006bc3a8: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bc3ac: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x006bc3b0: move $s1, $a3
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006bc3b4: sd $ra, 0x48($sp)
    func_006bc1f0();  // 6bc1f0                                 // 0x006bc3b8: jal 0x6bc1f0
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006bc3bc: sw $zero, 0x24($sp)
    t0 = sp;                                                    // 0x006bc3c0: move $t0, $sp
    t1 = sp + 0x20;                                             // 0x006bc3c4: addiu $t1, $sp, 0x20
    a0 = s2;                                                    // 0x006bc3c8: move $a0, $s2
    a1 = s0;                                                    // 0x006bc3cc: move $a1, $s0
    a2 = 0;                                                     // 0x006bc3d0: move $a2, $zero
    t2 = s1;                                                    // 0x006bc3d4: move $t2, $s1
    a3 = 0;                                                     // 0x006bc3d8: move $a3, $zero
    func_006ba9b8();  // 6ba9b8                                 // 0x006bc3dc: jal 0x6ba9b8
    t3 = sp + 0x24;                                             // 0x006bc3e0: addiu $t3, $sp, 0x24
    s0 = v0;                                                    // 0x006bc3e4: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006bc3e8: lw $v0, 0x24($sp)
    if (v0 == 0) goto label_0x6bc3fc;                           // 0x006bc3ec: beqz $v0, 0x6bc3fc
    a0 = v0;                                                    // 0x006bc3f0: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006bc3f4: jal 0x6c8e58
    /* nop */                                                   // 0x006bc3f8: nop 
label_0x6bc3fc:
    func_006bc230();  // 6bc230                                 // 0x006bc3fc: jal 0x6bc230
    a0 = sp;                                                    // 0x006bc400: move $a0, $sp
    v0 = s0;                                                    // 0x006bc404: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006bc408: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bc40c: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bc410: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006bc414: ld $ra, 0x48($sp)
    return;                                                     // 0x006bc418: jr $ra
    sp = sp + 0x50;                                             // 0x006bc41c: addiu $sp, $sp, 0x50
}