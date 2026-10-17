void func_0015f1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f1d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f1d4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015f1d8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f1dc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0015f1e0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015f1e4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0015f1e8: sd $ra, 0x18($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f1ec: jal 0x15fc80
    s2 = a2;                                                    // 0x0015f1f0: move $s2, $a2
    if (v0 != 0) goto label_0x15f220;                           // 0x0015f1f4: bnez $v0, 0x15f220
    a0 = s0;                                                    // 0x0015f1f8: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015f1fc: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015f200: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f204: ld $s1, 8($sp)
    a0 = 0x00227aa8;  // a0 + 0x7aa8                            // 0x0015f208: addiu $a0, $a0, 0x7aa8
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015f20c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0015f210: ld $ra, 0x18($sp)
    return func_00163410();  // Tail call                       // 0x0015f214: j 0x163410
    sp = sp + 0x20;                                             // 0x0015f218: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015f21c: nop 
label_0x15f220:
    func_00160498();  // 160498                                 // 0x0015f220: jal 0x160498
    /* nop */                                                   // 0x0015f224: nop 
    a1 = v0;                                                    // 0x0015f228: move $a1, $v0
    v0 = *(int32_t*)(s0);                                       // 0x0015f22c: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x3c);                              // 0x0015f230: lw $v1, 0x3c($v0)
    /* call function at address in v1 */                        // 0x0015f234: jalr $v1
    a0 = s0;                                                    // 0x0015f238: move $a0, $s0
    a0 = s0;                                                    // 0x0015f23c: move $a0, $s0
    a1 = s1;                                                    // 0x0015f240: move $a1, $s1
    func_0015f3d8();  // 15f3d8                                 // 0x0015f244: jal 0x15f3d8
    a2 = s2;                                                    // 0x0015f248: move $a2, $s2
    v0 = 1;                                                     // 0x0015f24c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x118) = v0;                            // 0x0015f250: sw $v0, 0x118($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f254: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f258: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015f25c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0015f260: ld $ra, 0x18($sp)
    return;                                                     // 0x0015f264: jr $ra
    sp = sp + 0x20;                                             // 0x0015f268: addiu $sp, $sp, 0x20
}