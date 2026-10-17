void func_005c4160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c4160: addiu $sp, $sp, -0x10
    t2 = 0;                                                     // 0x005c4164: move $t2, $zero
    a3 = 0x20;                                                  // 0x005c4168: addiu $a3, $zero, 0x20
    t0 = 0x2e;                                                  // 0x005c416c: addiu $t0, $zero, 0x2e
label_0x5c4170:
    goto label_0x5c4184;                                        // 0x005c4170: b 0x5c4184
    t1 = 0;                                                     // 0x005c4174: move $t1, $zero
label_0x5c4178:
    a1 = a1 + 1;                                                // 0x005c4178: addiu $a1, $a1, 1
    *(uint8_t*)((v1) + 0xc) = a2;                               // 0x005c417c: sb $a2, 0xc($v1)
    t1 = t1 + 1;                                                // 0x005c4180: addiu $t1, $t1, 1
label_0x5c4184:
    a2 = *(uint8_t*)(a1);                                       // 0x005c4184: lbu $a2, 0($a1)
    if (a2 == t0) goto label_0x5c4198;                          // 0x005c4188: beq $a2, $t0, 0x5c4198
    /* nop */                                                   // 0x005c418c: nop 
    if (a2 != 0) goto label_0x5c4178;                           // 0x005c4190: bnez $a2, 0x5c4178
    v1 = t1 + sp;                                               // 0x005c4194: addu $v1, $t1, $sp
label_0x5c4198:
    goto label_0x5c41ac;                                        // 0x005c4198: b 0x5c41ac
    a2 = t1;                                                    // 0x005c419c: move $a2, $t1
label_0x5c41a0:
    *(uint8_t*)(a0) = a3;                                       // 0x005c41a0: sb $a3, 0($a0)
    a2 = a2 + 1;                                                // 0x005c41a4: addiu $a2, $a2, 1
    a0 = a0 + 1;                                                // 0x005c41a8: addiu $a0, $a0, 1
label_0x5c41ac:
    v1 = (a2 < 3) ? 1 : 0;                                      // 0x005c41ac: slti $v1, $a2, 3
    /* nop */                                                   // 0x005c41b0: nop 
    if (v1 != 0) goto label_0x5c41a0;                           // 0x005c41b4: bnez $v1, 0x5c41a0
    /* nop */                                                   // 0x005c41b8: nop 
    goto label_0x5c41d4;                                        // 0x005c41bc: b 0x5c41d4
    a2 = 0;                                                     // 0x005c41c0: move $a2, $zero
label_0x5c41c4:
    v1 = *(uint8_t*)((v1) + 0xc);                               // 0x005c41c4: lbu $v1, 0xc($v1)
    a2 = a2 + 1;                                                // 0x005c41c8: addiu $a2, $a2, 1
    *(uint8_t*)(a0) = v1;                                       // 0x005c41cc: sb $v1, 0($a0)
    a0 = a0 + 1;                                                // 0x005c41d0: addiu $a0, $a0, 1
label_0x5c41d4:
    v1 = (a2 < t1) ? 1 : 0;                                     // 0x005c41d4: slt $v1, $a2, $t1
    if (v1 != 0) goto label_0x5c41c4;                           // 0x005c41d8: bnez $v1, 0x5c41c4
    v1 = a2 + sp;                                               // 0x005c41dc: addu $v1, $a2, $sp
    a2 = *(uint8_t*)(a1);                                       // 0x005c41e0: lbu $a2, 0($a1)
    t2 = t2 + 1;                                                // 0x005c41e4: addiu $t2, $t2, 1
    v1 = (t2 < 4) ? 1 : 0;                                      // 0x005c41e8: slti $v1, $t2, 4
    *(uint8_t*)(a0) = a2;                                       // 0x005c41ec: sb $a2, 0($a0)
    a1 = a1 + 1;                                                // 0x005c41f0: addiu $a1, $a1, 1
    if (v1 != 0) goto label_0x5c4170;                           // 0x005c41f4: bnez $v1, 0x5c4170
    a0 = a0 + 1;                                                // 0x005c41f8: addiu $a0, $a0, 1
    *(uint8_t*)(a0) = 0;                                        // 0x005c41fc: sb $zero, 0($a0)
    return;                                                     // 0x005c4200: jr $ra
    sp = sp + 0x10;                                             // 0x005c4204: addiu $sp, $sp, 0x10
}