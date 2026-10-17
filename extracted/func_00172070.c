void func_00172070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00172070: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00172074: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00172078: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017207c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00172080: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00172084: jal 0x169af0
    s1 = a0;                                                    // 0x00172088: move $s1, $a0
    a1 = 0xff00 << 16;                                          // 0x0017208c: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00172090: move $a0, $zero
    a2 = s0;                                                    // 0x00172094: move $a2, $s0
    if (v0 == 0) goto label_0x1720b8;                           // 0x00172098: beqz $v0, 0x1720b8
    a1 = 0xff000146;  // a1 | 0x146                             // 0x0017209c: ori $a1, $a1, 0x146
    s0 = *(int64_t*)(sp);                                       // 0x001720a0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001720a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001720a8: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x001720ac: j 0x1698d0
    sp = sp + 0x20;                                             // 0x001720b0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001720b4: nop 
label_0x1720b8:
    a0 = s1;                                                    // 0x001720b8: move $a0, $s1
    func_00175120();  // 175120                                 // 0x001720bc: jal 0x175120
    a1 = 0x1d;                                                  // 0x001720c0: addiu $a1, $zero, 0x1d
    v0 = 0;                                                     // 0x001720c4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001720c8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001720cc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001720d0: ld $ra, 0x10($sp)
    return;                                                     // 0x001720d4: jr $ra
    sp = sp + 0x20;                                             // 0x001720d8: addiu $sp, $sp, 0x20
}