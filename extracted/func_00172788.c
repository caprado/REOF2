void func_00172788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00172788: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x0017278c: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = s0;                                      // 0x00172790: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00172794: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00172798: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017279c: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x001727a0: lw $v1, 0x4c($s0)
    if (v1 == v0) goto label_0x1727f0;                          // 0x001727a4: beq $v1, $v0, 0x1727f0
    s1 = *(int32_t*)((s0) + 0x48);                              // 0x001727a8: lw $s1, 0x48($s0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x001727ac: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x1727d0;                           // 0x001727b0: beqz $v0, 0x1727d0
    v0 = 4;                                                     // 0x001727b4: addiu $v0, $zero, 4
    v0 = 2;                                                     // 0x001727b8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1727e8;                          // 0x001727bc: beq $v1, $v0, 0x1727e8
    v0 = s1;                                                    // 0x001727c0: move $v0, $s1
    goto label_0x172818;                                        // 0x001727c4: b 0x172818
    s0 = *(int64_t*)(sp);                                       // 0x001727c8: ld $s0, 0($sp)
    /* nop */                                                   // 0x001727cc: nop 
label_0x1727d0:
    if (v1 == v0) goto label_0x1727f8;                          // 0x001727d0: beq $v1, $v0, 0x1727f8
    v0 = 6;                                                     // 0x001727d4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x1727f8;                          // 0x001727d8: beq $v1, $v0, 0x1727f8
    v0 = s1;                                                    // 0x001727dc: move $v0, $s1
    goto label_0x172818;                                        // 0x001727e0: b 0x172818
    s0 = *(int64_t*)(sp);                                       // 0x001727e4: ld $s0, 0($sp)
label_0x1727e8:
    goto label_0x172810;                                        // 0x001727e8: b 0x172810
    s1 = 2;                                                     // 0x001727ec: addiu $s1, $zero, 2
label_0x1727f0:
    goto label_0x172810;                                        // 0x001727f0: b 0x172810
    s1 = 3;                                                     // 0x001727f4: addiu $s1, $zero, 3
label_0x1727f8:
    func_001728a0();  // 1728a0                                 // 0x001727f8: jal 0x1728a0
    a0 = s0;                                                    // 0x001727fc: move $a0, $s0
    if (v0 == 0) goto label_0x172810;                           // 0x00172800: beqz $v0, 0x172810
    a0 = s0;                                                    // 0x00172804: move $a0, $s0
    func_001737c0();  // 1737c0                                 // 0x00172808: jal 0x1737c0
    s1 = 4;                                                     // 0x0017280c: addiu $s1, $zero, 4
label_0x172810:
    v0 = s1;                                                    // 0x00172810: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00172814: ld $s0, 0($sp)
label_0x172818:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00172818: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017281c: ld $ra, 0x10($sp)
    return;                                                     // 0x00172820: jr $ra
    sp = sp + 0x20;                                             // 0x00172824: addiu $sp, $sp, 0x20
}