void func_005579b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x63 << 16;                                            // 0x005579b0: lui $a3, 0x63
    v0 = 0;                                                     // 0x005579b4: move $v0, $zero
    goto label_0x557a20;                                        // 0x005579b8: b 0x557a20
    a3 = 0x00637cc0;  // a3 + 0x7cc0                            // 0x005579bc: addiu $a3, $a3, 0x7cc0
label_0x5579c0:
    v1 = v1 - v0;                                               // 0x005579c0: subu $v1, $v1, $v0
    t1 = v1 << 2;                                               // 0x005579c4: sll $t1, $v1, 2
    v1 = a3 + t1;                                               // 0x005579c8: addu $v1, $a3, $t1
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x005579cc: lbu $v1, 0x30($v1)
    if (v1 != 0) goto label_0x557a1c;                           // 0x005579d0: bnez $v1, 0x557a1c
    /* nop */                                                   // 0x005579d4: nop 
    a3 = 0x63 << 16;                                            // 0x005579d8: lui $a3, 0x63
    v1 = 0x63 << 16;                                            // 0x005579dc: lui $v1, 0x63
    a3 = 0x00637cf0;  // a3 + 0x7cf0                            // 0x005579e0: addiu $a3, $a3, 0x7cf0
    v1 = 0x00637cf1;  // v1 + 0x7cf1                            // 0x005579e4: addiu $v1, $v1, 0x7cf1
    t0 = a3 + t1;                                               // 0x005579e8: addu $t0, $a3, $t1
    a3 = v1 + t1;                                               // 0x005579ec: addu $a3, $v1, $t1
    *(uint8_t*)(t0) = a0;                                       // 0x005579f0: sb $a0, 0($t0)
    v1 = 0x63 << 16;                                            // 0x005579f4: lui $v1, 0x63
    *(uint8_t*)(a3) = 0;                                        // 0x005579f8: sb $zero, 0($a3)
    v1 = 0x00637cdc;  // v1 + 0x7cdc                            // 0x005579fc: addiu $v1, $v1, 0x7cdc
    v1 = v1 + t1;                                               // 0x00557a00: addu $v1, $v1, $t1
    *(uint32_t*)(v1) = a2;                                      // 0x00557a04: sw $a2, 0($v1)
    v1 = 0x63 << 16;                                            // 0x00557a08: lui $v1, 0x63
    v1 = 0x00637cd8;  // v1 + 0x7cd8                            // 0x00557a0c: addiu $v1, $v1, 0x7cd8
    v1 = v1 + t1;                                               // 0x00557a10: addu $v1, $v1, $t1
    goto label_0x557a30;                                        // 0x00557a14: b 0x557a30
    *(uint32_t*)(v1) = a1;                                      // 0x00557a18: sw $a1, 0($v1)
label_0x557a1c:
    v0 = v0 + 1;                                                // 0x00557a1c: addiu $v0, $v0, 1
label_0x557a20:
    v1 = (v0 < 0x80) ? 1 : 0;                                   // 0x00557a20: slti $v1, $v0, 0x80
    if (v1 != 0) goto label_0x5579c0;                           // 0x00557a24: bnez $v1, 0x5579c0
    v1 = v0 << 3;                                               // 0x00557a28: sll $v1, $v0, 3
    v0 = -1;                                                    // 0x00557a2c: addiu $v0, $zero, -1
label_0x557a30:
    return;                                                     // 0x00557a30: jr $ra
}