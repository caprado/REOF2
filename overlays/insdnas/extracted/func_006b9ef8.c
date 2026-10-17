void func_006b9ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b9ef8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b9efc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b9f00: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b9f04: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b9f08: move $s2, $a2
    a1 = 0;                                                     // 0x006b9f0c: move $a1, $zero
    a2 = 0x14;                                                  // 0x006b9f10: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b9f14: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b9f18: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b9f1c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b9f20: sd $ra, 0x30($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006b9f24: jal 0x6c8d20
    s3 = 0;                                                     // 0x006b9f28: move $s3, $zero
    v1 = *(uint8_t*)(s1);                                       // 0x006b9f2c: lbu $v1, 0($s1)
    t3 = 0;                                                     // 0x006b9f30: move $t3, $zero
    v1 = v1 + 0xd0;                                             // 0x006b9f34: addiu $v1, $v1, 0xd0
    v1 = v1 & 0xff;                                             // 0x006b9f38: andi $v1, $v1, 0xff
    v1 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006b9f3c: sltiu $v1, $v1, 0xa
    if (v1 == 0) goto label_0x6ba1a8;                           // 0x006b9f40: beqz $v1, 0x6ba1a8
    t0 = 1;                                                     // 0x006b9f44: addiu $t0, $zero, 1
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x006b9f48: lbu $v0, 1($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9f4c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9f50: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9f54: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9f58: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9f5c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006b9f60: lbu $v0, 2($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9f64: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9f68: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9f6c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9f70: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9f74: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006b9f78: lbu $v0, 3($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9f7c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9f80: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9f84: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9f88: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9f8c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006b9f90: lbu $v0, 4($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9f94: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9f98: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9f9c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9fa0: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9fa4: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x006b9fa8: lbu $v0, 5($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9fac: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9fb0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9fb4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9fb8: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9fbc: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006b9fc0: lbu $v0, 6($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9fc4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9fc8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9fcc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9fd0: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9fd4: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x006b9fd8: lbu $v0, 7($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9fdc: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9fe0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9fe4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006b9fe8: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006b9fec: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006b9ff0: lbu $v0, 8($s1)
    v0 = v0 + 0xd0;                                             // 0x006b9ff4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006b9ff8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b9ffc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba000: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba004: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006ba008: lbu $v0, 9($s1)
    v0 = v0 + 0xd0;                                             // 0x006ba00c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba010: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba014: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba018: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba01c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)(s1);                                       // 0x006ba020: lbu $v0, 0($s1)
    v1 = v0 << 5;                                               // 0x006ba024: sll $v1, $v0, 5
    v1 = v1 - v0;                                               // 0x006ba028: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x006ba02c: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x006ba030: addu $v1, $v1, $v0
    v1 = v1 << 3;                                               // 0x006ba034: sll $v1, $v1, 3
    v1 = v1 + 0x4480;                                           // 0x006ba038: addiu $v1, $v1, 0x4480
    *(uint16_t*)(s0) = v1;                                      // 0x006ba03c: sh $v1, 0($s0)
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x006ba040: lbu $a0, 1($s1)
    v0 = a0 << 1;                                               // 0x006ba044: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006ba048: addu $v0, $v0, $a0
    v0 = v0 << 3;                                               // 0x006ba04c: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006ba050: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006ba054: sll $v0, $v0, 2
    v1 = v1 + v0;                                               // 0x006ba058: addu $v1, $v1, $v0
    v1 = v1 + -0x12c0;                                          // 0x006ba05c: addiu $v1, $v1, -0x12c0
    *(uint16_t*)(s0) = v1;                                      // 0x006ba060: sh $v1, 0($s0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x006ba064: lbu $a0, 2($s1)
    v0 = a0 << 2;                                               // 0x006ba068: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006ba06c: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006ba070: sll $v0, $v0, 1
    v1 = v1 + v0;                                               // 0x006ba074: addu $v1, $v1, $v0
    v1 = v1 + -0x1e0;                                           // 0x006ba078: addiu $v1, $v1, -0x1e0
    *(uint16_t*)(s0) = v1;                                      // 0x006ba07c: sh $v1, 0($s0)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006ba080: lbu $v0, 3($s1)
    v1 = v1 + v0;                                               // 0x006ba084: addu $v1, $v1, $v0
    v1 = v1 + -0x30;                                            // 0x006ba088: addiu $v1, $v1, -0x30
    *(uint16_t*)(s0) = v1;                                      // 0x006ba08c: sh $v1, 0($s0)
    v1 = v1 & 0xffff;                                           // 0x006ba090: andi $v1, $v1, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x2710) ? 1 : 0;             // 0x006ba094: sltiu $v1, $v1, 0x2710
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x006ba098: lbu $a0, 4($s1)
    v0 = a0 << 2;                                               // 0x006ba09c: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006ba0a0: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006ba0a4: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x006ba0a8: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 2) = v0;                                // 0x006ba0ac: sh $v0, 2($s0)
    a0 = *(uint8_t*)((s1) + 5);                                 // 0x006ba0b0: lbu $a0, 5($s1)
    v0 = v0 + a0;                                               // 0x006ba0b4: addu $v0, $v0, $a0
    a2 = v0 + -0x30;                                            // 0x006ba0b8: addiu $a2, $v0, -0x30
    *(uint16_t*)((s0) + 2) = a2;                                // 0x006ba0bc: sh $a2, 2($s0)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006ba0c0: lbu $a0, 6($s1)
    v0 = a0 << 2;                                               // 0x006ba0c4: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006ba0c8: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006ba0cc: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x006ba0d0: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 4) = v0;                                // 0x006ba0d4: sh $v0, 4($s0)
    a0 = *(uint8_t*)((s1) + 7);                                 // 0x006ba0d8: lbu $a0, 7($s1)
    v0 = v0 + a0;                                               // 0x006ba0dc: addu $v0, $v0, $a0
    a1 = v0 + -0x30;                                            // 0x006ba0e0: addiu $a1, $v0, -0x30
    *(uint16_t*)((s0) + 4) = a1;                                // 0x006ba0e4: sh $a1, 4($s0)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006ba0e8: lbu $a0, 8($s1)
    v0 = a0 << 2;                                               // 0x006ba0ec: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x006ba0f0: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x006ba0f4: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x006ba0f8: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 6) = v0;                                // 0x006ba0fc: sh $v0, 6($s0)
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x006ba100: lbu $a0, 9($s1)
    v0 = v0 + a0;                                               // 0x006ba104: addu $v0, $v0, $a0
    v0 = v0 + -0x30;                                            // 0x006ba108: addiu $v0, $v0, -0x30
    if (v1 == 0) goto label_0x6ba1a8;                           // 0x006ba10c: beqz $v1, 0x6ba1a8
    *(uint16_t*)((s0) + 6) = v0;                                // 0x006ba110: sh $v0, 6($s0)
    v1 = a2 & 0xffff;                                           // 0x006ba114: andi $v1, $a2, 0xffff
    if (v1 == 0) goto label_0x6ba440;                           // 0x006ba118: beqz $v1, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba11c: addiu $v0, $zero, 0x804
    v0 = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x006ba120: sltiu $v0, $v1, 0xd
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba124: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba128: addiu $v0, $zero, 0x804
    v0 = a1 & 0xffff;                                           // 0x006ba12c: andi $v0, $a1, 0xffff
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba130: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba134: addiu $v0, $zero, 0x804
    v0 = *(uint16_t*)(s0);                                      // 0x006ba138: lhu $v0, 0($s0)
    v0 = v0 & 3;                                                // 0x006ba13c: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x6ba154;                           // 0x006ba140: bnez $v0, 0x6ba154
    a0 = a1 & 0xffff;                                           // 0x006ba144: andi $a0, $a1, 0xffff
    v0 = 2;                                                     // 0x006ba148: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6ba180;                          // 0x006ba14c: beq $v1, $v0, 0x6ba180
    v0 = ((unsigned)a0 < (unsigned)0x1e) ? 1 : 0;               // 0x006ba150: sltiu $v0, $a0, 0x1e
label_0x6ba154:
    v0 = *(uint16_t*)((s0) + 2);                                // 0x006ba154: lhu $v0, 2($s0)
    v0 = v0 << 2;                                               // 0x006ba158: sll $v0, $v0, 2
    v1 = 0x6e << 16;                                            // 0x006ba15c: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006ba160: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6bfc);                           // 0x006ba164: lw $v1, -0x6bfc($v1)
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006ba168: sltu $v1, $v1, $a0
    if (v1 != 0) { v0 = 0x804; goto label_0x6ba440; }           // 0x006ba16c: bnezl $v1, 0x6ba440
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba170: addiu $v0, $zero, 0x804
    goto label_0x6ba18c;                                        // 0x006ba174: b 0x6ba18c
    v0 = *(uint16_t*)((s0) + 6);                                // 0x006ba178: lhu $v0, 6($s0)
    /* nop */                                                   // 0x006ba17c: nop 
label_0x6ba180:
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba180: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba184: addiu $v0, $zero, 0x804
    v0 = *(uint16_t*)((s0) + 6);                                // 0x006ba188: lhu $v0, 6($s0)
label_0x6ba18c:
    v0 = ((unsigned)v0 < (unsigned)0x18) ? 1 : 0;               // 0x006ba18c: sltiu $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6ba440;                           // 0x006ba190: beqz $v0, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba194: addiu $v0, $zero, 0x804
    t1 = 0xa;                                                   // 0x006ba198: addiu $t1, $zero, 0xa
    goto label_0x6ba414;                                        // 0x006ba19c: b 0x6ba414
    *(uint32_t*)(sp) = t1;                                      // 0x006ba1a0: sw $t1, 0($sp)
    /* nop */                                                   // 0x006ba1a4: nop 
label_0x6ba1a8:
    goto label_0x6ba440;                                        // 0x006ba1a8: b 0x6ba440
    v0 = 0x804;                                                 // 0x006ba1ac: addiu $v0, $zero, 0x804
label_0x6ba1b0:
    v1 = *(uint8_t*)(v0);                                       // 0x006ba1b0: lbu $v1, 0($v0)
    v1 = v1 + -0x2b;                                            // 0x006ba1b4: addiu $v1, $v1, -0x2b
    v0 = ((unsigned)v1 < (unsigned)0x30) ? 1 : 0;               // 0x006ba1b8: sltiu $v0, $v1, 0x30
    if (v0 == 0) { v1 = s1 + t2; goto label_0x6ba32c; }         // 0x006ba1bc: beqzl $v0, 0x6ba32c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba1c0: addu $v1, $s1, $t2
    v0 = v1 << 2;                                               // 0x006ba1c4: sll $v0, $v1, 2
    v1 = 0x6e << 16;                                            // 0x006ba1c8: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006ba1cc: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x380);                             // 0x006ba1d0: lw $v1, 0x380($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006ba1d4: jr $v1
    /* nop */                                                   // 0x006ba1d8: nop 
    /* nop */                                                   // 0x006ba1dc: nop 
label_0x6ba1e0:
    t1 = t2 + 1;                                                // 0x006ba1e0: addiu $t1, $t2, 1
    a0 = s0;                                                    // 0x006ba1e4: move $a0, $s0
    a1 = s1;                                                    // 0x006ba1e8: move $a1, $s1
    a2 = s2;                                                    // 0x006ba1ec: move $a2, $s2
    a3 = sp;                                                    // 0x006ba1f0: move $a3, $sp
    func_006ba5f8();  // 6ba5f8                                 // 0x006ba1f4: jal 0x6ba5f8
    *(uint32_t*)(sp) = t1;                                      // 0x006ba1f8: sw $t1, 0($sp)
    t3 = v0;                                                    // 0x006ba1fc: move $t3, $v0
    if (t3 != 0) goto label_0x6ba440;                           // 0x006ba200: bnez $t3, 0x6ba440
    v0 = 0x804;                                                 // 0x006ba204: addiu $v0, $zero, 0x804
    goto label_0x6ba40c;                                        // 0x006ba208: b 0x6ba40c
    t0 = 3;                                                     // 0x006ba20c: addiu $t0, $zero, 3
label_0x6ba210:
    t1 = t2 + 1;                                                // 0x006ba210: addiu $t1, $t2, 1
    s3 = 1;                                                     // 0x006ba214: addiu $s3, $zero, 1
    goto label_0x6ba40c;                                        // 0x006ba218: b 0x6ba40c
    *(uint32_t*)(sp) = t1;                                      // 0x006ba21c: sw $t1, 0($sp)
label_0x6ba220:
    t1 = t2 + 1;                                                // 0x006ba220: addiu $t1, $t2, 1
    *(uint32_t*)(sp) = t1;                                      // 0x006ba224: sw $t1, 0($sp)
    a3 = s1 + t1;                                               // 0x006ba228: addu $a3, $s1, $t1
    v0 = *(uint8_t*)(a3);                                       // 0x006ba22c: lbu $v0, 0($a3)
    v0 = v0 + 0xd0;                                             // 0x006ba230: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba234: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba238: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba23c: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba240: addiu $t3, $zero, 0x804
    a2 = a3 + 1;                                                // 0x006ba244: addiu $a2, $a3, 1
    v0 = *(uint8_t*)(a2);                                       // 0x006ba248: lbu $v0, 0($a2)
    v0 = v0 + 0xd0;                                             // 0x006ba24c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba250: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba254: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba258: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba25c: addiu $t3, $zero, 0x804
    v1 = a3 + 2;                                                // 0x006ba260: addiu $v1, $a3, 2
    v0 = *(uint8_t*)(v1);                                       // 0x006ba264: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x006ba268: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba26c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba270: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba274: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba278: addiu $t3, $zero, 0x804
    t1 = a3 + 3;                                                // 0x006ba27c: addiu $t1, $a3, 3
    v0 = *(uint8_t*)(t1);                                       // 0x006ba280: lbu $v0, 0($t1)
    v0 = v0 + 0xd0;                                             // 0x006ba284: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba288: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba28c: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba290: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba294: addiu $t3, $zero, 0x804
    a0 = *(uint8_t*)(a3);                                       // 0x006ba298: lbu $a0, 0($a3)
    a1 = *(uint8_t*)(v1);                                       // 0x006ba29c: lbu $a1, 0($v1)
    v0 = a0 << 2;                                               // 0x006ba2a0: sll $v0, $a0, 2
    a2 = *(uint8_t*)(a2);                                       // 0x006ba2a4: lbu $a2, 0($a2)
    v0 = v0 + a0;                                               // 0x006ba2a8: addu $v0, $v0, $a0
    a0 = *(uint8_t*)(t1);                                       // 0x006ba2ac: lbu $a0, 0($t1)
    v1 = a1 << 2;                                               // 0x006ba2b0: sll $v1, $a1, 2
    v0 = v0 << 1;                                               // 0x006ba2b4: sll $v0, $v0, 1
    v1 = v1 + a1;                                               // 0x006ba2b8: addu $v1, $v1, $a1
    v0 = v0 + a2;                                               // 0x006ba2bc: addu $v0, $v0, $a2
    a1 = v0 + -0x210;                                           // 0x006ba2c0: addiu $a1, $v0, -0x210
    v1 = v1 << 1;                                               // 0x006ba2c4: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006ba2c8: addu $v1, $v1, $a0
    v0 = ((unsigned)a1 < (unsigned)0x18) ? 1 : 0;               // 0x006ba2cc: sltiu $v0, $a1, 0x18
    if (v0 == 0) goto label_0x6ba408;                           // 0x006ba2d0: beqz $v0, 0x6ba408
    v1 = v1 + -0x210;                                           // 0x006ba2d4: addiu $v1, $v1, -0x210
    v0 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x006ba2d8: sltiu $v0, $v1, 0x3c
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba2dc: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba2e0: addiu $t3, $zero, 0x804
    v0 = a1 << 4;                                               // 0x006ba2e4: sll $v0, $a1, 4
    t1 = t2 + 5;                                                // 0x006ba2e8: addiu $t1, $t2, 5
    v0 = v0 - a1;                                               // 0x006ba2ec: subu $v0, $v0, $a1
    *(uint32_t*)(sp) = t1;                                      // 0x006ba2f0: sw $t1, 0($sp)
    v0 = v0 << 2;                                               // 0x006ba2f4: sll $v0, $v0, 2
    s3 = 1;                                                     // 0x006ba2f8: addiu $s3, $zero, 1
    v0 = v1 + v0;                                               // 0x006ba2fc: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006ba300: sh $v0, 0x10($s0)
    v0 = v0 << 0x10;                                            // 0x006ba304: sll $v0, $v0, 0x10
    v0 = v0 >> 0x10;                                            // 0x006ba308: sra $v0, $v0, 0x10
    v1 = *(uint8_t*)((a3) + -1);                                // 0x006ba30c: lbu $v1, -1($a3)
    a0 = -v0;                                                   // 0x006ba310: negu $a0, $v0
    v1 = v1 ^ 0x2d;                                             // 0x006ba314: xori $v1, $v1, 0x2d
    if (v1 == 0) v0 = a0;                                       // 0x006ba318: movz $v0, $a0, $v1
    goto label_0x6ba40c;                                        // 0x006ba31c: b 0x6ba40c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006ba320: sh $v0, 0x10($s0)
    /* nop */                                                   // 0x006ba324: nop 
label_0x6ba328:
    v1 = s1 + t2;                                               // 0x006ba328: addu $v1, $s1, $t2
label_0x6ba32c:
    v0 = *(uint8_t*)(v1);                                       // 0x006ba32c: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x006ba330: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba334: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba338: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba33c: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba340: addiu $t3, $zero, 0x804
    a0 = v1 + 1;                                                // 0x006ba344: addiu $a0, $v1, 1
    v0 = *(uint8_t*)(a0);                                       // 0x006ba348: lbu $v0, 0($a0)
    v0 = v0 + 0xd0;                                             // 0x006ba34c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x006ba350: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006ba354: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x6ba40c; }           // 0x006ba358: beqzl $v0, 0x6ba40c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba35c: addiu $t3, $zero, 0x804
    v0 = 1;                                                     // 0x006ba360: addiu $v0, $zero, 1
    if (t0 == v0) goto label_0x6ba380;                          // 0x006ba364: beq $t0, $v0, 0x6ba380
    v0 = 2;                                                     // 0x006ba368: addiu $v0, $zero, 2
    if (t0 == v0) { v1 = *(uint8_t*)(v1); goto label_0x6ba3c8; }  // 0x006ba36c: beql $t0, $v0, 0x6ba3c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba370: lbu $v1, 0($v1)
    goto label_0x6ba40c;                                        // 0x006ba374: b 0x6ba40c
    t3 = 0x804;                                                 // 0x006ba378: addiu $t3, $zero, 0x804
    /* nop */                                                   // 0x006ba37c: nop 
label_0x6ba380:
    v1 = *(uint8_t*)(v1);                                       // 0x006ba380: lbu $v1, 0($v1)
    v0 = v1 << 2;                                               // 0x006ba384: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006ba388: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006ba38c: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x006ba390: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x006ba394: sh $v0, 8($s0)
    v1 = *(uint8_t*)(a0);                                       // 0x006ba398: lbu $v1, 0($a0)
    v0 = v0 + v1;                                               // 0x006ba39c: addu $v0, $v0, $v1
    v0 = v0 + -0x30;                                            // 0x006ba3a0: addiu $v0, $v0, -0x30
    v1 = v0 & 0xffff;                                           // 0x006ba3a4: andi $v1, $v0, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x006ba3a8: sltiu $v1, $v1, 0x3c
    if (v1 == 0) goto label_0x6ba408;                           // 0x006ba3ac: beqz $v1, 0x6ba408
    *(uint16_t*)((s0) + 8) = v0;                                // 0x006ba3b0: sh $v0, 8($s0)
    t1 = t2 + 2;                                                // 0x006ba3b4: addiu $t1, $t2, 2
    t0 = 2;                                                     // 0x006ba3b8: addiu $t0, $zero, 2
    goto label_0x6ba40c;                                        // 0x006ba3bc: b 0x6ba40c
    *(uint32_t*)(sp) = t1;                                      // 0x006ba3c0: sw $t1, 0($sp)
    /* nop */                                                   // 0x006ba3c4: nop 
label_0x6ba3c8:
    v0 = v1 << 2;                                               // 0x006ba3c8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006ba3cc: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006ba3d0: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x006ba3d4: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x006ba3d8: sh $v0, 0xa($s0)
    v1 = *(uint8_t*)(a0);                                       // 0x006ba3dc: lbu $v1, 0($a0)
    v0 = v0 + v1;                                               // 0x006ba3e0: addu $v0, $v0, $v1
    v0 = v0 + -0x30;                                            // 0x006ba3e4: addiu $v0, $v0, -0x30
    v1 = v0 & 0xffff;                                           // 0x006ba3e8: andi $v1, $v0, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x006ba3ec: sltiu $v1, $v1, 0x3c
    if (v1 == 0) goto label_0x6ba408;                           // 0x006ba3f0: beqz $v1, 0x6ba408
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x006ba3f4: sh $v0, 0xa($s0)
    t1 = t2 + 2;                                                // 0x006ba3f8: addiu $t1, $t2, 2
    t0 = 3;                                                     // 0x006ba3fc: addiu $t0, $zero, 3
    goto label_0x6ba40c;                                        // 0x006ba400: b 0x6ba40c
    *(uint32_t*)(sp) = t1;                                      // 0x006ba404: sw $t1, 0($sp)
label_0x6ba408:
    t3 = 0x804;                                                 // 0x006ba408: addiu $t3, $zero, 0x804
label_0x6ba40c:
    if (t3 != 0) goto label_0x6ba440;                           // 0x006ba40c: bnez $t3, 0x6ba440
    v0 = t3;                                                    // 0x006ba410: move $v0, $t3
label_0x6ba414:
    t2 = *(int32_t*)(sp);                                       // 0x006ba414: lw $t2, 0($sp)
    v0 = ((unsigned)t2 < (unsigned)s2) ? 1 : 0;                 // 0x006ba418: sltu $v0, $t2, $s2
    if (v0 == 0) goto label_0x6ba430;                           // 0x006ba41c: beqz $v0, 0x6ba430
    /* nop */                                                   // 0x006ba420: nop 
    if (s3 == 0) goto label_0x6ba1b0;                           // 0x006ba424: beqz $s3, 0x6ba1b0
    v0 = s1 + t2;                                               // 0x006ba428: addu $v0, $s1, $t2
    t3 = 0x804;                                                 // 0x006ba42c: addiu $t3, $zero, 0x804
label_0x6ba430:
    if (t3 != 0) goto label_0x6ba440;                           // 0x006ba430: bnez $t3, 0x6ba440
    v0 = t3;                                                    // 0x006ba434: move $v0, $t3
    func_006ba460();  // 6ba460                                 // 0x006ba438: jal 0x6ba460
    a0 = s0;                                                    // 0x006ba43c: move $a0, $s0
label_0x6ba440:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ba440: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006ba444: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ba448: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006ba44c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ba450: ld $ra, 0x30($sp)
    return;                                                     // 0x006ba454: jr $ra
    sp = sp + 0x40;                                             // 0x006ba458: addiu $sp, $sp, 0x40
}