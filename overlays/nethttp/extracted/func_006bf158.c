void func_006bf158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf158: slti $v0, $a1, 0x80
    if (v0 == 0) goto label_0x6bf170;                           // 0x006bf15c: beqz $v0, 0x6bf170
    a2 = *(int32_t*)(a0);                                       // 0x006bf160: lw $a2, 0($a0)
    *(uint8_t*)(a2) = a1;                                       // 0x006bf164: sb $a1, 0($a2)
    goto label_0x6bf1f0;                                        // 0x006bf168: b 0x6bf1f0
    a2 = a2 + 1;                                                // 0x006bf16c: addiu $a2, $a2, 1
label_0x6bf170:
    v1 = a1;                                                    // 0x006bf170: move $v1, $a1
    if (v1 <= 0) goto label_0x6bf1a4;                           // 0x006bf174: blez $v1, 0x6bf1a4
    a3 = 0;                                                     // 0x006bf178: move $a3, $zero
    t0 = a2 + 1;                                                // 0x006bf17c: addiu $t0, $a2, 1
label_0x6bf180:
    v1 = v1 >> 8;                                               // 0x006bf180: sra $v1, $v1, 8
    a3 = a3 + 1;                                                // 0x006bf184: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf188: nop 
    /* nop */                                                   // 0x006bf18c: nop 
    /* nop */                                                   // 0x006bf190: nop 
    if (v1 > 0) goto label_0x6bf180;                            // 0x006bf194: bgtz $v1, 0x6bf180
    /* nop */                                                   // 0x006bf198: nop 
    goto label_0x6bf1ac;                                        // 0x006bf19c: b 0x6bf1ac
    v0 = a3 | 0x80;                                             // 0x006bf1a0: ori $v0, $a3, 0x80
label_0x6bf1a4:
    t0 = a2 + 1;                                                // 0x006bf1a4: addiu $t0, $a2, 1
    v0 = a3 | 0x80;                                             // 0x006bf1a8: ori $v0, $a3, 0x80
label_0x6bf1ac:
    v1 = a3;                                                    // 0x006bf1ac: move $v1, $a3
    *(uint8_t*)(a2) = v0;                                       // 0x006bf1b0: sb $v0, 0($a2)
    a3 = v1 + -1;                                               // 0x006bf1b4: addiu $a3, $v1, -1
    if (v1 <= 0) goto label_0x6bf1ec;                           // 0x006bf1b8: blez $v1, 0x6bf1ec
    a2 = t0;                                                    // 0x006bf1bc: move $a2, $t0
    a2 = a2 + v1;                                               // 0x006bf1c0: addu $a2, $a2, $v1
    /* nop */                                                   // 0x006bf1c4: nop 
label_0x6bf1c8:
    v0 = t0 + a3;                                               // 0x006bf1c8: addu $v0, $t0, $a3
    v1 = a3;                                                    // 0x006bf1cc: move $v1, $a3
    *(uint8_t*)(v0) = a1;                                       // 0x006bf1d0: sb $a1, 0($v0)
    a3 = a3 + -1;                                               // 0x006bf1d4: addiu $a3, $a3, -1
    a1 = a1 >> 8;                                               // 0x006bf1d8: sra $a1, $a1, 8
    if (v1 > 0) goto label_0x6bf1c8;                            // 0x006bf1dc: bgtz $v1, 0x6bf1c8
    /* nop */                                                   // 0x006bf1e0: nop 
    return;                                                     // 0x006bf1e4: jr $ra
    *(uint32_t*)(a0) = a2;                                      // 0x006bf1e8: sw $a2, 0($a0)
label_0x6bf1ec:
    a2 = a2 + v1;                                               // 0x006bf1ec: addu $a2, $a2, $v1
label_0x6bf1f0:
    return;                                                     // 0x006bf1f0: jr $ra
    *(uint32_t*)(a0) = a2;                                      // 0x006bf1f4: sw $a2, 0($a0)
}