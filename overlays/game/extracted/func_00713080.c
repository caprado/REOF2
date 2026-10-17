void func_00713080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00713080: addiu $sp, $sp, -0x30
    v1 = 0x36 << 16;                                            // 0x00713084: lui $v1, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00713088: sd $ra, 0x20($sp)
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x0071308c: addiu $v1, $v1, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00713090: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00713094: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xfd1);                             // 0x00713098: lbu $a2, 0xfd1($a0)
    a1 = a2 << 4;                                               // 0x0071309c: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x007130a0: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x007130a4: sll $a1, $a1, 3
    s1 = v1 + a1;                                               // 0x007130a8: addu $s1, $v1, $a1
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x007130ac: lbu $v1, 3($s1)
    if (v1 != 0) goto label_0x713124;                           // 0x007130b0: bnez $v1, 0x713124
    s0 = a0;                                                    // 0x007130b4: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0x1168);                            // 0x007130b8: lw $a1, 0x1168($s0)
    v1 = 3;                                                     // 0x007130bc: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x71311c;                          // 0x007130c0: beq $a1, $v1, 0x71311c
    v1 = 2;                                                     // 0x007130c4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x71310c;                          // 0x007130c8: beq $a1, $v1, 0x71310c
    /* nop */                                                   // 0x007130cc: nop 
    v1 = 1;                                                     // 0x007130d0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7130fc;                          // 0x007130d4: beq $a1, $v1, 0x7130fc
    /* nop */                                                   // 0x007130d8: nop 
    if (a1 == 0) goto label_0x7130ec;                           // 0x007130dc: beqz $a1, 0x7130ec
    /* nop */                                                   // 0x007130e0: nop 
    goto label_0x713128;                                        // 0x007130e4: b 0x713128
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x007130e8: lbu $v1, 3($s1)
label_0x7130ec:
    func_007133f0();  // 7133f0                                 // 0x007130ec: jal 0x7133f0
    /* nop */                                                   // 0x007130f0: nop 
    goto label_0x713124;                                        // 0x007130f4: b 0x713124
    /* nop */                                                   // 0x007130f8: nop 
label_0x7130fc:
    func_007134e0();  // 7134e0                                 // 0x007130fc: jal 0x7134e0
    /* nop */                                                   // 0x00713100: nop 
    goto label_0x713124;                                        // 0x00713104: b 0x713124
    /* nop */                                                   // 0x00713108: nop 
label_0x71310c:
    func_007135b0();  // 7135b0                                 // 0x0071310c: jal 0x7135b0
    /* nop */                                                   // 0x00713110: nop 
    goto label_0x713124;                                        // 0x00713114: b 0x713124
    /* nop */                                                   // 0x00713118: nop 
label_0x71311c:
    func_00713670();  // 713670                                 // 0x0071311c: jal 0x713670
    /* nop */                                                   // 0x00713120: nop 
label_0x713124:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00713124: lbu $v1, 3($s1)
label_0x713128:
    a1 = 1;                                                     // 0x00713128: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x713184;                          // 0x0071312c: bne $v1, $a1, 0x713184
    /* nop */                                                   // 0x00713130: nop 
    a0 = *(int32_t*)((s0) + 0x1168);                            // 0x00713134: lw $a0, 0x1168($s0)
    v1 = 2;                                                     // 0x00713138: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x71317c;                          // 0x0071313c: beq $a0, $v1, 0x71317c
    /* nop */                                                   // 0x00713140: nop 
    if (a0 == a1) goto label_0x71316c;                          // 0x00713144: beq $a0, $a1, 0x71316c
    /* nop */                                                   // 0x00713148: nop 
    if (a0 == 0) goto label_0x71315c;                           // 0x0071314c: beqz $a0, 0x71315c
    /* nop */                                                   // 0x00713150: nop 
    goto label_0x713188;                                        // 0x00713154: b 0x713188
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00713158: ld $ra, 0x20($sp)
label_0x71315c:
    func_007131c0();  // 7131c0                                 // 0x0071315c: jal 0x7131c0
    a0 = s0;                                                    // 0x00713160: move $a0, $s0
    goto label_0x713184;                                        // 0x00713164: b 0x713184
    /* nop */                                                   // 0x00713168: nop 
label_0x71316c:
    func_00713260();  // 713260                                 // 0x0071316c: jal 0x713260
    a0 = s0;                                                    // 0x00713170: move $a0, $s0
    goto label_0x713184;                                        // 0x00713174: b 0x713184
    /* nop */                                                   // 0x00713178: nop 
label_0x71317c:
    func_00713380();  // 713380                                 // 0x0071317c: jal 0x713380
    a0 = s0;                                                    // 0x00713180: move $a0, $s0
label_0x713184:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00713184: ld $ra, 0x20($sp)
label_0x713188:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00713188: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0071318c: lq $s0, 0($sp)
    return;                                                     // 0x00713190: jr $ra
    sp = sp + 0x30;                                             // 0x00713194: addiu $sp, $sp, 0x30
}