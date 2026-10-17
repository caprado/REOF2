void func_00160660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160660: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00160664: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00160668: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016066c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00160670: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x00160674: jal 0x15fc80
    s1 = a1;                                                    // 0x00160678: move $s1, $a1
    if (v0 != 0) goto label_0x1606a0;                           // 0x0016067c: bnez $v0, 0x1606a0
    a0 = s0;                                                    // 0x00160680: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x00160684: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x00160688: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016068c: ld $s1, 8($sp)
    a0 = 0x002280c8;  // a0 + -0x7f38                           // 0x00160690: addiu $a0, $a0, -0x7f38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00160694: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00160698: j 0x163410
    sp = sp + 0x20;                                             // 0x0016069c: addiu $sp, $sp, 0x20
label_0x1606a0:
    func_0015f7e0();  // 15f7e0                                 // 0x001606a0: jal 0x15f7e0
    /* nop */                                                   // 0x001606a4: nop 
    a1 = s1;                                                    // 0x001606a8: move $a1, $s1
    s0 = *(int64_t*)(sp);                                       // 0x001606ac: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x001606b0: move $a0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001606b4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001606b8: ld $ra, 0x10($sp)
    return func_00171f90();  // Tail call                       // 0x001606bc: j 0x171f90
    sp = sp + 0x20;                                             // 0x001606c0: addiu $sp, $sp, 0x20
}