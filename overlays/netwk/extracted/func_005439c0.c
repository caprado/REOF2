void func_005439c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005439c0: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x005439c4: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005439c8: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005439cc: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x543a2c;                          // 0x005439d0: beq $a1, $v1, 0x543a2c
    v1 = 2;                                                     // 0x005439d4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x543a1c;                          // 0x005439d8: beq $a1, $v1, 0x543a1c
    /* nop */                                                   // 0x005439dc: nop 
    v1 = 1;                                                     // 0x005439e0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x543a0c;                          // 0x005439e4: beq $a1, $v1, 0x543a0c
    /* nop */                                                   // 0x005439e8: nop 
    if (a1 == 0) goto label_0x5439fc;                           // 0x005439ec: beqz $a1, 0x5439fc
    /* nop */                                                   // 0x005439f0: nop 
    goto label_0x543a38;                                        // 0x005439f4: b 0x543a38
    ra = *(int64_t*)(sp);                                       // 0x005439f8: ld $ra, 0($sp)
label_0x5439fc:
    func_00543a40();  // 543a40                                 // 0x005439fc: jal 0x543a40
    /* nop */                                                   // 0x00543a00: nop 
    goto label_0x543a34;                                        // 0x00543a04: b 0x543a34
    /* nop */                                                   // 0x00543a08: nop 
label_0x543a0c:
    func_00543bc0();  // 543bc0                                 // 0x00543a0c: jal 0x543bc0
    /* nop */                                                   // 0x00543a10: nop 
    goto label_0x543a34;                                        // 0x00543a14: b 0x543a34
    /* nop */                                                   // 0x00543a18: nop 
label_0x543a1c:
    func_005444f0();  // 5444f0                                 // 0x00543a1c: jal 0x5444f0
    /* nop */                                                   // 0x00543a20: nop 
    goto label_0x543a34;                                        // 0x00543a24: b 0x543a34
    /* nop */                                                   // 0x00543a28: nop 
label_0x543a2c:
    func_00544640();  // 544640                                 // 0x00543a2c: jal 0x544640
    /* nop */                                                   // 0x00543a30: nop 
label_0x543a34:
    ra = *(int64_t*)(sp);                                       // 0x00543a34: ld $ra, 0($sp)
label_0x543a38:
    return;                                                     // 0x00543a38: jr $ra
    sp = sp + 0x10;                                             // 0x00543a3c: addiu $sp, $sp, 0x10
}