void func_005ca860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca860: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x005ca864: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca868: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca86c: sq $s0, 0($sp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca870: lw $a0, -0x5c0c($gp)
    s0 = 0;                                                     // 0x005ca874: move $s0, $zero
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005ca878: lbu $v1, 1($a0)
    if (v1 == v0) goto label_0x5ca8e4;                          // 0x005ca87c: beq $v1, $v0, 0x5ca8e4
    a1 = a0 + 1;                                                // 0x005ca880: addiu $a1, $a0, 1
    v0 = 1;                                                     // 0x005ca884: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca8a8;                          // 0x005ca888: beq $v1, $v0, 0x5ca8a8
    /* nop */                                                   // 0x005ca88c: nop 
    if (v1 == 0) goto label_0x5ca8a0;                           // 0x005ca890: beqz $v1, 0x5ca8a0
    v0 = v1 + 1;                                                // 0x005ca894: addiu $v0, $v1, 1
    goto label_0x5ca8f4;                                        // 0x005ca898: b 0x5ca8f4
    v0 = s0;                                                    // 0x005ca89c: move $v0, $s0
label_0x5ca8a0:
    goto label_0x5ca8f0;                                        // 0x005ca8a0: b 0x5ca8f0
    *(uint8_t*)(a1) = v0;                                       // 0x005ca8a4: sb $v0, 0($a1)
label_0x5ca8a8:
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005ca8a8: lbu $v0, 2($a0)
    v0 = v0 + -1;                                               // 0x005ca8ac: addiu $v0, $v0, -1
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x005ca8b0: sb $v0, 2($a0)
    v0 = v0 & 0xff;                                             // 0x005ca8b4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5ca8f0;                           // 0x005ca8b8: bnez $v0, 0x5ca8f0
    /* nop */                                                   // 0x005ca8bc: nop 
    func_00594590();  // 594590                                 // 0x005ca8c0: jal 0x594590
    /* nop */                                                   // 0x005ca8c4: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca8c8: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca8cc: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca8d0: addiu $v0, $v0, 1
    func_005431e0();  // 5431e0                                 // 0x005ca8d4: jal 0x5431e0
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca8d8: sb $v0, 1($v1)
    goto label_0x5ca8f0;                                        // 0x005ca8dc: b 0x5ca8f0
    /* nop */                                                   // 0x005ca8e0: nop 
label_0x5ca8e4:
    func_005434c0();  // 5434c0                                 // 0x005ca8e4: jal 0x5434c0
    /* nop */                                                   // 0x005ca8e8: nop 
    s0 = v0;                                                    // 0x005ca8ec: move $s0, $v0
label_0x5ca8f0:
    v0 = s0;                                                    // 0x005ca8f0: move $v0, $s0
label_0x5ca8f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca8f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca8f8: lq $s0, 0($sp)
    return;                                                     // 0x005ca8fc: jr $ra
    sp = sp + 0x20;                                             // 0x005ca900: addiu $sp, $sp, 0x20
}