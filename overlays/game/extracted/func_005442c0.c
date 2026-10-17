void func_005442c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005442c0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005442c4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005442c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005442cc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005442d0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x005442d4: lbu $a0, 4($a0)
    if (a0 == v1) goto label_0x544310;                          // 0x005442d8: beq $a0, $v1, 0x544310
    v1 = 1;                                                     // 0x005442dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x544308;                          // 0x005442e0: beq $a0, $v1, 0x544308
    /* nop */                                                   // 0x005442e4: nop 
    if (a0 == 0) goto label_0x5442f8;                           // 0x005442e8: beqz $a0, 0x5442f8
    /* nop */                                                   // 0x005442ec: nop 
    goto label_0x544314;                                        // 0x005442f0: b 0x544314
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005442f4: ld $ra, 0x10($sp)
label_0x5442f8:
    v0 = a0 + 1;                                                // 0x005442f8: addiu $v0, $a0, 1
    a0 = s0 + 0x30;                                             // 0x005442fc: addiu $a0, $s0, 0x30
    func_0018fba0();  // 18fba0                                 // 0x00544300: jal 0x18fba0
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00544304: sb $v0, 4($s0)
label_0x544308:
    func_00544320();  // 544320                                 // 0x00544308: jal 0x544320
    a0 = s0;                                                    // 0x0054430c: move $a0, $s0
label_0x544310:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544310: ld $ra, 0x10($sp)
label_0x544314:
    s0 = *(vec128_t*)(sp);                                      // 0x00544314: lq $s0, 0($sp)
    return;                                                     // 0x00544318: jr $ra
    sp = sp + 0x20;                                             // 0x0054431c: addiu $sp, $sp, 0x20
}