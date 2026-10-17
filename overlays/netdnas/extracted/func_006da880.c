void func_006da880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006da880: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006da884: sd $s2, 0x50($sp)
    *(uint32_t*)((sp) + 0x20) = a0;                             // 0x006da888: sw $a0, 0x20($sp)
    s2 = a1;                                                    // 0x006da88c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006da890: sd $ra, 0x60($sp)
    a0 = s2;                                                    // 0x006da894: move $a0, $s2
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006da898: sd $s1, 0x40($sp)
    func_006d3f00();  // 6d3f00                                 // 0x006da89c: jal 0x6d3f00
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006da8a0: sd $s0, 0x30($sp)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006da8a4: lw $a0, 0x20($sp)
    if (a0 == 0) goto label_0x6daaa4;                           // 0x006da8a8: beqz $a0, 0x6daaa4
    v0 = 1;                                                     // 0x006da8ac: addiu $v0, $zero, 1
    v0 = *(int8_t*)(a0);                                        // 0x006da8b0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6da8c4;                           // 0x006da8b4: beqz $v0, 0x6da8c4
    s0 = 0xa;                                                   // 0x006da8b8: addiu $s0, $zero, 0xa
    if (v0 != s0) goto label_0x6da8cc;                          // 0x006da8bc: bne $v0, $s0, 0x6da8cc
    a1 = 0x75 << 16;                                            // 0x006da8c0: lui $a1, 0x75
label_0x6da8c4:
    goto label_0x6daaa4;                                        // 0x006da8c4: b 0x6daaa4
    v0 = 1;                                                     // 0x006da8c8: addiu $v0, $zero, 1
label_0x6da8cc:
    a2 = 0xb;                                                   // 0x006da8cc: addiu $a2, $zero, 0xb
    func_0010b0e8();  // 10b0e8                                 // 0x006da8d0: jal 0x10b0e8
    a1 = 0x0074d4f0;  // a1 + -0x2b10                           // 0x006da8d4: addiu $a1, $a1, -0x2b10
    if (v0 == 0) goto label_0x6da8ec;                           // 0x006da8d8: beqz $v0, 0x6da8ec
    a0 = 9;                                                     // 0x006da8dc: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006da8e0: addiu $a1, $zero, 0x76
    goto label_0x6daa5c;                                        // 0x006da8e4: b 0x6daa5c
    a2 = 0x6b;                                                  // 0x006da8e8: addiu $a2, $zero, 0x6b
label_0x6da8ec:
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006da8ec: lw $a1, 0x20($sp)
    v0 = 0x34;                                                  // 0x006da8f0: addiu $v0, $zero, 0x34
    v1 = a1 + 0xb;                                              // 0x006da8f4: addiu $v1, $a1, 0xb
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x006da8f8: sw $v1, 0x20($sp)
    a0 = *(int8_t*)((a1) + 0xb);                                // 0x006da8fc: lb $a0, 0xb($a1)
    if (a0 != v0) { v0 = 0; goto label_0x6daaa4; }              // 0x006da900: bnel $a0, $v0, 0x6daaa4
    /* (delay slot executed only when the branch above is taken) */  // 0x006da904: move $v0, $zero
    v0 = a1 + 0xc;                                              // 0x006da908: addiu $v0, $a1, 0xc
    a0 = 0x2c;                                                  // 0x006da90c: addiu $a0, $zero, 0x2c
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da910: sw $v0, 0x20($sp)
    v1 = *(int8_t*)((a1) + 0xc);                                // 0x006da914: lb $v1, 0xc($a1)
    if (v1 != a0) goto label_0x6daaa4;                          // 0x006da918: bne $v1, $a0, 0x6daaa4
    v0 = 0;                                                     // 0x006da91c: move $v0, $zero
    v0 = a1 + 0xd;                                              // 0x006da920: addiu $v0, $a1, 0xd
    a2 = 9;                                                     // 0x006da924: addiu $a2, $zero, 9
    a1 = 0x75 << 16;                                            // 0x006da928: lui $a1, 0x75
    a0 = v0;                                                    // 0x006da92c: move $a0, $v0
    a1 = 0x0074d500;  // a1 + -0x2b00                           // 0x006da930: addiu $a1, $a1, -0x2b00
    func_0010b0e8();  // 10b0e8                                 // 0x006da934: jal 0x10b0e8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da938: sw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6da950;                           // 0x006da93c: beqz $v0, 0x6da950
    a0 = 9;                                                     // 0x006da940: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006da944: addiu $a1, $zero, 0x76
    goto label_0x6daa5c;                                        // 0x006da948: b 0x6daa5c
    a2 = 0x6a;                                                  // 0x006da94c: addiu $a2, $zero, 0x6a
label_0x6da950:
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006da950: lw $a1, 0x20($sp)
    v0 = *(int8_t*)(a1);                                        // 0x006da954: lb $v0, 0($a1)
    if (v0 == s0) goto label_0x6da990;                          // 0x006da958: beq $v0, $s0, 0x6da990
    /* nop */                                                   // 0x006da95c: nop 
    if (v0 == 0) goto label_0x6da998;                           // 0x006da960: beqz $v0, 0x6da998
    v1 = 0xa;                                                   // 0x006da964: addiu $v1, $zero, 0xa
    v0 = a1 + 1;                                                // 0x006da968: addiu $v0, $a1, 1
    /* nop */                                                   // 0x006da96c: nop 
label_0x6da970:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da970: sw $v0, 0x20($sp)
    a1 = v0;                                                    // 0x006da974: move $a1, $v0
    v0 = *(int8_t*)(a1);                                        // 0x006da978: lb $v0, 0($a1)
    if (v0 == v1) goto label_0x6da990;                          // 0x006da97c: beq $v0, $v1, 0x6da990
    /* nop */                                                   // 0x006da980: nop 
    if (v0 != 0) goto label_0x6da970;                           // 0x006da984: bnez $v0, 0x6da970
    v0 = a1 + 1;                                                // 0x006da988: addiu $v0, $a1, 1
    v0 = *(int8_t*)(a1);                                        // 0x006da98c: lb $v0, 0($a1)
label_0x6da990:
    if (v0 != 0) goto label_0x6da9a8;                           // 0x006da990: bnez $v0, 0x6da9a8
    v0 = a1 + 1;                                                // 0x006da994: addiu $v0, $a1, 1
label_0x6da998:
    a0 = 9;                                                     // 0x006da998: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006da99c: addiu $a1, $zero, 0x76
    goto label_0x6daa5c;                                        // 0x006da9a0: b 0x6daa5c
    a2 = 0x70;                                                  // 0x006da9a4: addiu $a2, $zero, 0x70
label_0x6da9a8:
    a2 = 0xa;                                                   // 0x006da9a8: addiu $a2, $zero, 0xa
    a1 = 0x75 << 16;                                            // 0x006da9ac: lui $a1, 0x75
    a0 = v0;                                                    // 0x006da9b0: move $a0, $v0
    a1 = 0x0074d510;  // a1 + -0x2af0                           // 0x006da9b4: addiu $a1, $a1, -0x2af0
    func_0010b0e8();  // 10b0e8                                 // 0x006da9b8: jal 0x10b0e8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da9bc: sw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6da9d4;                           // 0x006da9c0: beqz $v0, 0x6da9d4
    a0 = 9;                                                     // 0x006da9c4: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006da9c8: addiu $a1, $zero, 0x76
    goto label_0x6daa5c;                                        // 0x006da9cc: b 0x6daa5c
    a2 = 0x69;                                                  // 0x006da9d0: addiu $a2, $zero, 0x69
label_0x6da9d4:
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006da9d4: lw $v1, 0x20($sp)
    v0 = v1 + 0xa;                                              // 0x006da9d8: addiu $v0, $v1, 0xa
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da9dc: sw $v0, 0x20($sp)
    a0 = v0;                                                    // 0x006da9e0: move $a0, $v0
    a1 = a0;                                                    // 0x006da9e4: move $a1, $a0
    goto label_0x6daa00;                                        // 0x006da9e8: b 0x6daa00
    s0 = *(int8_t*)((v1) + 0xa);                                // 0x006da9ec: lb $s0, 0xa($v1)
label_0x6da9f0:
    v0 = a1 + 1;                                                // 0x006da9f0: addiu $v0, $a1, 1
label_0x6da9f4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006da9f4: sw $v0, 0x20($sp)
    a1 = v0;                                                    // 0x006da9f8: move $a1, $v0
    s0 = *(int8_t*)(a1);                                        // 0x006da9fc: lb $s0, 0($a1)
label_0x6daa00:
    v0 = s0 + -0x41;                                            // 0x006daa00: addiu $v0, $s0, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006daa04: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6da9f0;                           // 0x006daa08: bnez $v0, 0x6da9f0
    /* nop */                                                   // 0x006daa0c: nop 
    v0 = 0x2d;                                                  // 0x006daa10: addiu $v0, $zero, 0x2d
    if (s0 == v0) goto label_0x6da9f4;                          // 0x006daa14: beq $s0, $v0, 0x6da9f4
    v0 = a1 + 1;                                                // 0x006daa18: addiu $v0, $a1, 1
    v0 = s0 + -0x30;                                            // 0x006daa1c: addiu $v0, $s0, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006daa20: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6da9f4;                           // 0x006daa24: bnez $v0, 0x6da9f4
    v0 = a1 + 1;                                                // 0x006daa28: addiu $v0, $a1, 1
    func_006d46d0();  // 6d46d0                                 // 0x006daa2c: jal 0x6d46d0
    *(uint8_t*)(a1) = 0;                                        // 0x006daa30: sb $zero, 0($a1)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006daa34: lw $v1, 0x20($sp)
    s1 = v0;                                                    // 0x006daa38: move $s1, $v0
    *(uint8_t*)(v1) = s0;                                       // 0x006daa3c: sb $s0, 0($v1)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006daa40: lw $v0, 0x20($sp)
    v0 = v0 + 1;                                                // 0x006daa44: addiu $v0, $v0, 1
    if (s1 != 0) goto label_0x6daa70;                           // 0x006daa48: bnez $s1, 0x6daa70
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006daa4c: sw $v0, 0x20($sp)
    a0 = 9;                                                     // 0x006daa50: addiu $a0, $zero, 9
    a1 = 0x76;                                                  // 0x006daa54: addiu $a1, $zero, 0x76
    a2 = 0x72;                                                  // 0x006daa58: addiu $a2, $zero, 0x72
label_0x6daa5c:
    a3 = 0;                                                     // 0x006daa5c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006daa60: jal 0x6d2f80
    t0 = 0;                                                     // 0x006daa64: move $t0, $zero
label_0x6daa68:
    goto label_0x6daaa4;                                        // 0x006daa68: b 0x6daaa4
    v0 = 0;                                                     // 0x006daa6c: move $v0, $zero
label_0x6daa70:
    s0 = sp + 0x20;                                             // 0x006daa70: addiu $s0, $sp, 0x20
    func_006d4270();  // 6d4270                                 // 0x006daa74: jal 0x6d4270
    a0 = s1;                                                    // 0x006daa78: move $a0, $s1
    a0 = s0;                                                    // 0x006daa7c: move $a0, $s0
    a2 = v0;                                                    // 0x006daa80: move $a2, $v0
    func_006daac0();  // 6daac0                                 // 0x006daa84: jal 0x6daac0
    a1 = sp;                                                    // 0x006daa88: move $a1, $sp
    if (v0 == 0) goto label_0x6daa68;                           // 0x006daa8c: beqz $v0, 0x6daa68
    a0 = s2;                                                    // 0x006daa90: move $a0, $s2
    a1 = s1;                                                    // 0x006daa94: move $a1, $s1
    a2 = 0;                                                     // 0x006daa98: move $a2, $zero
    func_006d3a80();  // 6d3a80                                 // 0x006daa9c: jal 0x6d3a80
    a3 = sp;                                                    // 0x006daaa0: move $a3, $sp
label_0x6daaa4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006daaa4: ld $ra, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006daaa8: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006daaac: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006daab0: ld $s0, 0x30($sp)
    return;                                                     // 0x006daab4: jr $ra
    sp = sp + 0x70;                                             // 0x006daab8: addiu $sp, $sp, 0x70
}