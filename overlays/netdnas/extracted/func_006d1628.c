void func_006d1628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1628: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d162c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d1630: move $s0, $a0
    if (s0 == 0) goto label_0x6d169c;                           // 0x006d1634: beqz $s0, 0x6d169c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1638: sd $ra, 0x10($sp)
    a3 = 0x75 << 16;                                            // 0x006d163c: lui $a3, 0x75
    a0 = s0 + 0x10;                                             // 0x006d1640: addiu $a0, $s0, 0x10
    a3 = 0x0074c2c0;  // a3 + -0x3d40                           // 0x006d1644: addiu $a3, $a3, -0x3d40
    a1 = -1;                                                    // 0x006d1648: addiu $a1, $zero, -1
    a2 = 0x17;                                                  // 0x006d164c: addiu $a2, $zero, 0x17
    func_006dfe68();  // 6dfe68                                 // 0x006d1650: jal 0x6dfe68
    t0 = 0x70;                                                  // 0x006d1654: addiu $t0, $zero, 0x70
    if (v0 > 0) goto label_0x6d16a0;                            // 0x006d1658: bgtz $v0, 0x6d16a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d165c: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1660: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d1678; }  // 0x006d1664: beqzl $a0, 0x6d1678
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1668: lw $a0, 4($s0)
    func_006dd458();  // 6dd458                                 // 0x006d166c: jal 0x6dd458
    /* nop */                                                   // 0x006d1670: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1674: lw $a0, 4($s0)
label_0x6d1678:
    if (a0 == 0) { a0 = s0; goto label_0x6d168c; }              // 0x006d1678: beqzl $a0, 0x6d168c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d167c: move $a0, $s0
    func_006df490();  // 6df490                                 // 0x006d1680: jal 0x6df490
    /* nop */                                                   // 0x006d1684: nop 
    a0 = s0;                                                    // 0x006d1688: move $a0, $s0
label_0x6d168c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d168c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1690: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d1694: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d1698: addiu $sp, $sp, 0x20
label_0x6d169c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d169c: ld $ra, 0x10($sp)
label_0x6d16a0:
    s0 = *(int64_t*)(sp);                                       // 0x006d16a0: ld $s0, 0($sp)
    return;                                                     // 0x006d16a4: jr $ra
    sp = sp + 0x20;                                             // 0x006d16a8: addiu $sp, $sp, 0x20
}