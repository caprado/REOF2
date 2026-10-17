void func_00661080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x00661080: lbu $v1, 0($a1)
    v0 = 1;                                                     // 0x00661084: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x661098;                          // 0x00661088: beq $v1, $v0, 0x661098
    /* nop */                                                   // 0x0066108c: nop 
    goto label_0x661164;                                        // 0x00661090: b 0x661164
    v0 = 0;                                                     // 0x00661094: move $v0, $zero
label_0x661098:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x00661098: lbu $v1, 1($a1)
    v1 = v1 + -0x98;                                            // 0x0066109c: addi $v1, $v1, -0x98
    at = ((unsigned)v1 < (unsigned)0x16) ? 1 : 0;               // 0x006610a0: sltiu $at, $v1, 0x16
    if (at == 0) goto label_0x661158;                           // 0x006610a4: beqz $at, 0x661158
    /* nop */                                                   // 0x006610a8: nop 
    a1 = 0x75 << 16;                                            // 0x006610ac: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006610b0: sll $v1, $v1, 2
    a1 = 0x00753810;  // a1 + 0x3810                            // 0x006610b4: addiu $a1, $a1, 0x3810
    v1 = v1 + a1;                                               // 0x006610b8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006610bc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006610c0: jr $v1
    /* nop */                                                   // 0x006610c4: nop 
label_0x6610c8:
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006610c8: lbu $v0, 9($a0)
    v0 = v0 + -0xa3;                                            // 0x006610cc: addi $v0, $v0, -0xa3
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x006610d0: sltiu $at, $v0, 9
    if (at == 0) goto label_0x661100;                           // 0x006610d4: beqz $at, 0x661100
    /* nop */                                                   // 0x006610d8: nop 
    v1 = 0x75 << 16;                                            // 0x006610dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006610e0: sll $v0, $v0, 2
    v1 = 0x007537e0;  // v1 + 0x37e0                            // 0x006610e4: addiu $v1, $v1, 0x37e0
    v0 = v0 + v1;                                               // 0x006610e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006610ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006610f0: jr $v0
    /* nop */                                                   // 0x006610f4: nop 
label_0x6610f8:
    goto label_0x661164;                                        // 0x006610f8: b 0x661164
    v0 = 3;                                                     // 0x006610fc: addiu $v0, $zero, 3
label_0x661100:
    goto label_0x661164;                                        // 0x00661100: b 0x661164
    v0 = 1;                                                     // 0x00661104: addiu $v0, $zero, 1
label_0x661108:
    a1 = *(uint8_t*)((a0) + 0x54b);                             // 0x00661108: lbu $a1, 0x54b($a0)
    v1 = 0x16;                                                  // 0x0066110c: addiu $v1, $zero, 0x16
    if (a1 != v1) goto label_0x661128;                          // 0x00661110: bne $a1, $v1, 0x661128
    /* nop */                                                   // 0x00661114: nop 
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x00661118: lbu $a0, 9($a0)
    v1 = 0xa2;                                                  // 0x0066111c: addiu $v1, $zero, 0xa2
    if (a0 != v1) goto label_0x661164;                          // 0x00661120: bne $a0, $v1, 0x661164
    /* nop */                                                   // 0x00661124: nop 
label_0x661128:
    goto label_0x661164;                                        // 0x00661128: b 0x661164
    v0 = 3;                                                     // 0x0066112c: addiu $v0, $zero, 3
label_0x661130:
    a1 = *(uint8_t*)((a0) + 0x54b);                             // 0x00661130: lbu $a1, 0x54b($a0)
    v1 = 0x3b;                                                  // 0x00661134: addiu $v1, $zero, 0x3b
    if (a1 != v1) goto label_0x661150;                          // 0x00661138: bne $a1, $v1, 0x661150
    /* nop */                                                   // 0x0066113c: nop 
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x00661140: lbu $a0, 9($a0)
    v1 = 0xad;                                                  // 0x00661144: addiu $v1, $zero, 0xad
    if (a0 != v1) goto label_0x661164;                          // 0x00661148: bne $a0, $v1, 0x661164
    /* nop */                                                   // 0x0066114c: nop 
label_0x661150:
    goto label_0x661164;                                        // 0x00661150: b 0x661164
    v0 = 3;                                                     // 0x00661154: addiu $v0, $zero, 3
label_0x661158:
    goto label_0x661164;                                        // 0x00661158: b 0x661164
    v0 = 0;                                                     // 0x0066115c: move $v0, $zero
label_0x661160:
    v0 = 0;                                                     // 0x00661160: move $v0, $zero
label_0x661164:
    return;                                                     // 0x00661164: jr $ra
}