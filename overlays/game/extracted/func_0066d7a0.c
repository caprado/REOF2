void func_0066d7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066d7a0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066d7a4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066d7a8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066d7ac: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066d7b0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066d7b4: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066d7b8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066d7bc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066d7c0: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066d7c4: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066d7c8: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066d7cc: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66d7f8;                           // 0x0066d7d0: beqz $a0, 0x66d7f8
    *(uint32_t*)(v1) = v0;                                      // 0x0066d7d4: sw $v0, 0($v1)
    func_0065fb50();  // 65fb50                                 // 0x0066d7d8: jal 0x65fb50
    a0 = a1;                                                    // 0x0066d7dc: move $a0, $a1
    if (v0 == 0) goto label_0x66d818;                           // 0x0066d7e0: beqz $v0, 0x66d818
    /* nop */                                                   // 0x0066d7e4: nop 
    func_0066be60();  // 66be60                                 // 0x0066d7e8: jal 0x66be60
    /* nop */                                                   // 0x0066d7ec: nop 
    goto label_0x66d81c;                                        // 0x0066d7f0: b 0x66d81c
    v0 = 2;                                                     // 0x0066d7f4: addiu $v0, $zero, 2
label_0x66d7f8:
    func_0065fb50();  // 65fb50                                 // 0x0066d7f8: jal 0x65fb50
    a0 = a1;                                                    // 0x0066d7fc: move $a0, $a1
    if (v0 != 0) goto label_0x66d818;                           // 0x0066d800: bnez $v0, 0x66d818
    /* nop */                                                   // 0x0066d804: nop 
    func_0066be60();  // 66be60                                 // 0x0066d808: jal 0x66be60
    /* nop */                                                   // 0x0066d80c: nop 
    goto label_0x66d81c;                                        // 0x0066d810: b 0x66d81c
    v0 = 2;                                                     // 0x0066d814: addiu $v0, $zero, 2
label_0x66d818:
    v0 = 0;                                                     // 0x0066d818: move $v0, $zero
label_0x66d81c:
    ra = *(int64_t*)(sp);                                       // 0x0066d81c: ld $ra, 0($sp)
    return;                                                     // 0x0066d820: jr $ra
    sp = sp + 0x10;                                             // 0x0066d824: addiu $sp, $sp, 0x10
}