void func_006c1290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1290: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1294: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1298: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c129c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c12a0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c12a4: move $s0, $a0
    a1 = *(int32_t*)(s0);                                       // 0x006c12a8: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c12ac: lw $v0, 4($s0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006c12b0: sltu $v0, $a1, $v0
    if (v0 != 0) { *(uint32_t*)(s1) = a1; goto label_0x6c12d8; }  // 0x006c12b4: bnezl $v0, 0x6c12d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c12b8: sw $a1, 0($s1)
    a1 = a1 + 2;                                                // 0x006c12bc: addiu $a1, $a1, 2
    func_006c1380();  // 6c1380                                 // 0x006c12c0: jal 0x6c1380
    a1 = a1 << 1;                                               // 0x006c12c4: sll $a1, $a1, 1
    if (v0 != 0) goto label_0x6c1308;                           // 0x006c12c8: bnez $v0, 0x6c1308
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c12cc: ld $ra, 0x20($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006c12d0: lw $a1, 0($s0)
    *(uint32_t*)(s1) = a1;                                      // 0x006c12d4: sw $a1, 0($s1)
label_0x6c12d8:
    a0 = 0x28;                                                  // 0x006c12d8: addiu $a0, $zero, 0x28
    a1 = 0;                                                     // 0x006c12dc: move $a1, $zero
    a2 = 0x28;                                                  // 0x006c12e0: addiu $a2, $zero, 0x28
    v0 = *(int32_t*)(s0);                                       // 0x006c12e4: lw $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c12e8: lw $v1, 8($s0)
    a0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c12ec: mult $a0, $v0, $a0
    v0 = v0 + 1;                                                // 0x006c12f0: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c12f4: sw $v0, 0($s0)
    func_00107c70();  // 107c70                                 // 0x006c12f8: jal 0x107c70
    a0 = v1 + a0;                                               // 0x006c12fc: addu $a0, $v1, $a0
    v0 = 0;                                                     // 0x006c1300: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1304: ld $ra, 0x20($sp)
label_0x6c1308:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1308: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c130c: ld $s0, 0($sp)
    return;                                                     // 0x006c1310: jr $ra
    sp = sp + 0x30;                                             // 0x006c1314: addiu $sp, $sp, 0x30
}