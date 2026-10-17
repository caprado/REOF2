void func_00690e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00690e30: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00690e34: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00690e38: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00690e3c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00690e40: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00690e44: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00690e48: move $s0, $a0
    func_00550700();  // 550700                                 // 0x00690e4c: jal 0x550700
    a0 = s2;                                                    // 0x00690e50: move $a0, $s2
    at = 0x31 << 16;                                            // 0x00690e54: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x00690e58: lui $a0, 0x49
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x00690e5c: lhu $a2, 0x37bc($at)
    a0 = 0x00490214;  // a0 + 0x214                             // 0x00690e60: addiu $a0, $a0, 0x214
    a3 = v0 & 0xff;                                             // 0x00690e64: andi $a3, $v0, 0xff
    v1 = 1;                                                     // 0x00690e68: addiu $v1, $zero, 1
    v1 = v1 << a3;                                              // 0x00690e6c: sllv $v1, $v1, $a3
    a1 = a2 << 1;                                               // 0x00690e70: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00690e74: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00690e78: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00690e7c: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x00690e80: lhu $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00690e84: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x691240;                           // 0x00690e88: bnez $v1, 0x691240
    v1 = a3 << 1;                                               // 0x00690e8c: sll $v1, $a3, 1
    a0 = 0x47 << 16;                                            // 0x00690e90: lui $a0, 0x47
    a1 = v1 + a3;                                               // 0x00690e94: addu $a1, $v1, $a3
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x00690e98: addiu $a0, $a0, 0x47e0
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00690e9c: lbu $v1, 2($s0)
    a1 = a1 << 5;                                               // 0x00690ea0: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00690ea4: addu $a0, $a0, $a1
    if (v1 != 0) goto label_0x690ed8;                           // 0x00690ea8: bnez $v1, 0x690ed8
    s1 = a0 + 0x4f40;                                           // 0x00690eac: addiu $s1, $a0, 0x4f40
    at = 0x49 << 16;                                            // 0x00690eb0: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00690eb4: lbu $v1, 3($s0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00690eb8: lbu $a0, 0x12bd($at)
    if (a0 == v1) goto label_0x690ee8;                          // 0x00690ebc: beq $a0, $v1, 0x690ee8
    a0 = s2;                                                    // 0x00690ec0: move $a0, $s2
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x00690ec4: lbu $v1, 4($s1)
    if (v1 == 0) goto label_0x690ee4;                           // 0x00690ec8: beqz $v1, 0x690ee4
    /* nop */                                                   // 0x00690ecc: nop 
    goto label_0x691244;                                        // 0x00690ed0: b 0x691244
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00690ed4: ld $ra, 0x30($sp)
label_0x690ed8:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x00690ed8: lbu $v1, 4($s1)
    if (v1 != 0) goto label_0x691240;                           // 0x00690edc: bnez $v1, 0x691240
    /* nop */                                                   // 0x00690ee0: nop 
label_0x690ee4:
    a0 = s2;                                                    // 0x00690ee4: move $a0, $s2
label_0x690ee8:
    func_005a8e50();  // 5a8e50                                 // 0x00690ee8: jal 0x5a8e50
    a1 = s1 + 0x20;                                             // 0x00690eec: addiu $a1, $s1, 0x20
    *(uint8_t*)((s1) + 6) = s2;                                 // 0x00690ef0: sb $s2, 6($s1)
    a2 = 1;                                                     // 0x00690ef4: addiu $a2, $zero, 1
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x00690ef8: sb $a2, 3($s1)
    a1 = 2;                                                     // 0x00690efc: addiu $a1, $zero, 2
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x00690f00: sb $a2, 4($s1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00690f04: lbu $v1, 2($s0)
    if (v1 == a1) goto label_0x691108;                          // 0x00690f08: beq $v1, $a1, 0x691108
    /* nop */                                                   // 0x00690f0c: nop 
    if (v1 == a2) goto label_0x690f28;                          // 0x00690f10: beq $v1, $a2, 0x690f28
    /* nop */                                                   // 0x00690f14: nop 
    if (v1 == 0) goto label_0x690f28;                           // 0x00690f18: beqz $v1, 0x690f28
    /* nop */                                                   // 0x00690f1c: nop 
    goto label_0x691240;                                        // 0x00690f20: b 0x691240
    /* nop */                                                   // 0x00690f24: nop 
label_0x690f28:
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x00690f28: lbu $a0, 0xab9($s0)
    v1 = 0x33;                                                  // 0x00690f2c: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x691054;                          // 0x00690f30: beq $a0, $v1, 0x691054
    v1 = 0x24;                                                  // 0x00690f34: addiu $v1, $zero, 0x24
    v1 = 0x30;                                                  // 0x00690f38: addiu $v1, $zero, 0x30
    if (a0 == v1) goto label_0x69104c;                          // 0x00690f3c: beq $a0, $v1, 0x69104c
    v1 = 0x17;                                                  // 0x00690f40: addiu $v1, $zero, 0x17
    v1 = 0x2f;                                                  // 0x00690f44: addiu $v1, $zero, 0x2f
    if (a0 == v1) goto label_0x691044;                          // 0x00690f48: beq $a0, $v1, 0x691044
    v1 = 9;                                                     // 0x00690f4c: addiu $v1, $zero, 9
    v1 = 0x34;                                                  // 0x00690f50: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x69103c;                          // 0x00690f54: beq $a0, $v1, 0x69103c
    v1 = 0x23;                                                  // 0x00690f58: addiu $v1, $zero, 0x23
    v1 = 0x2e;                                                  // 0x00690f5c: addiu $v1, $zero, 0x2e
    if (a0 == v1) goto label_0x691038;                          // 0x00690f60: beq $a0, $v1, 0x691038
    v1 = 0x1f;                                                  // 0x00690f64: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x69102c;                          // 0x00690f68: beq $a0, $v1, 0x69102c
    /* nop */                                                   // 0x00690f6c: nop 
    v1 = 0x20;                                                  // 0x00690f70: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x691024;                          // 0x00690f74: beq $a0, $v1, 0x691024
    v1 = 7;                                                     // 0x00690f78: addiu $v1, $zero, 7
    v1 = 0x1e;                                                  // 0x00690f7c: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x69101c;                          // 0x00690f80: beq $a0, $v1, 0x69101c
    v1 = 6;                                                     // 0x00690f84: addiu $v1, $zero, 6
    v1 = 0x1d;                                                  // 0x00690f88: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x691014;                          // 0x00690f8c: beq $a0, $v1, 0x691014
    v1 = 5;                                                     // 0x00690f90: addiu $v1, $zero, 5
    v1 = 0x29;                                                  // 0x00690f94: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x69100c;                          // 0x00690f98: beq $a0, $v1, 0x69100c
    v1 = 0x16;                                                  // 0x00690f9c: addiu $v1, $zero, 0x16
    v1 = 0x1a;                                                  // 0x00690fa0: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x691004;                          // 0x00690fa4: beq $a0, $v1, 0x691004
    v1 = 4;                                                     // 0x00690fa8: addiu $v1, $zero, 4
    v1 = 5;                                                     // 0x00690fac: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x690ffc;                          // 0x00690fb0: beq $a0, $v1, 0x690ffc
    v1 = 3;                                                     // 0x00690fb4: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x00690fb8: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x690ff4;                          // 0x00690fbc: beq $a0, $v1, 0x690ff4
    v1 = 2;                                                     // 0x00690fc0: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x00690fc4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x690fec;                          // 0x00690fc8: beq $a0, $v1, 0x690fec
    /* nop */                                                   // 0x00690fcc: nop 
    v1 = 2;                                                     // 0x00690fd0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x690fe4;                          // 0x00690fd4: beq $a0, $v1, 0x690fe4
    /* nop */                                                   // 0x00690fd8: nop 
    goto label_0x69105c;                                        // 0x00690fdc: b 0x69105c
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x00690fe0: lbu $a2, 7($s1)
label_0x690fe4:
    goto label_0x691058;                                        // 0x00690fe4: b 0x691058
    *(uint8_t*)((s1) + 7) = 0;                                  // 0x00690fe8: sb $zero, 7($s1)
label_0x690fec:
    goto label_0x691058;                                        // 0x00690fec: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00690ff0: sb $v1, 7($s1)
label_0x690ff4:
    goto label_0x691058;                                        // 0x00690ff4: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00690ff8: sb $v1, 7($s1)
label_0x690ffc:
    goto label_0x691058;                                        // 0x00690ffc: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691000: sb $v1, 7($s1)
label_0x691004:
    goto label_0x691058;                                        // 0x00691004: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691008: sb $v1, 7($s1)
label_0x69100c:
    goto label_0x691058;                                        // 0x0069100c: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691010: sb $v1, 7($s1)
label_0x691014:
    goto label_0x691058;                                        // 0x00691014: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691018: sb $v1, 7($s1)
label_0x69101c:
    goto label_0x691058;                                        // 0x0069101c: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691020: sb $v1, 7($s1)
label_0x691024:
    goto label_0x691058;                                        // 0x00691024: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691028: sb $v1, 7($s1)
label_0x69102c:
    v1 = 8;                                                     // 0x0069102c: addiu $v1, $zero, 8
    goto label_0x691058;                                        // 0x00691030: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691034: sb $v1, 7($s1)
label_0x691038:
    v1 = 0x23;                                                  // 0x00691038: addiu $v1, $zero, 0x23
label_0x69103c:
    goto label_0x691058;                                        // 0x0069103c: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691040: sb $v1, 7($s1)
label_0x691044:
    goto label_0x691058;                                        // 0x00691044: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691048: sb $v1, 7($s1)
label_0x69104c:
    goto label_0x691058;                                        // 0x0069104c: b 0x691058
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691050: sb $v1, 7($s1)
label_0x691054:
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691054: sb $v1, 7($s1)
label_0x691058:
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x00691058: lbu $a2, 7($s1)
label_0x69105c:
    a1 = 0x73 << 16;                                            // 0x0069105c: lui $a1, 0x73
    a0 = 0x73 << 16;                                            // 0x00691060: lui $a0, 0x73
    a1 = 0x0072ef20;  // a1 + -0x10e0                           // 0x00691064: addiu $a1, $a1, -0x10e0
    a0 = 0x0072ee60;  // a0 + -0x11a0                           // 0x00691068: addiu $a0, $a0, -0x11a0
    v1 = 2;                                                     // 0x0069106c: addiu $v1, $zero, 2
    a2 = a2 << 2;                                               // 0x00691070: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00691074: addu $a1, $a1, $a2
    a2 = *(int32_t*)(a1);                                       // 0x00691078: lw $a2, 0($a1)
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x0069107c: sb $zero, 8($s1)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x00691080: lbu $a1, 8($s1)
    a1 = a2 + a1;                                               // 0x00691084: addu $a1, $a2, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x00691088: lbu $a1, 0($a1)
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0069108c: sb $a1, 0xa($s1)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x00691090: lbu $a1, 8($s1)
    a1 = a1 + 1;                                                // 0x00691094: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00691098: sb $a1, 8($s1)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x0069109c: lbu $a1, 8($s1)
    a1 = a2 + a1;                                               // 0x006910a0: addu $a1, $a2, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x006910a4: lbu $a1, 0($a1)
    a1 = a1 << 1;                                               // 0x006910a8: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x006910ac: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006910b0: lbu $a0, 0($a0)
    *(uint8_t*)((s1) + 1) = a0;                                 // 0x006910b4: sb $a0, 1($s1)
    a0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006910b8: lbu $a0, 0xbb2($s0)
    if (a0 == v1) goto label_0x6910e4;                          // 0x006910bc: beq $a0, $v1, 0x6910e4
    /* nop */                                                   // 0x006910c0: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006910c4: lbu $a0, 8($s1)
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x006910c8: lbu $v1, 0xbb1($s0)
    a0 = a2 + a0;                                               // 0x006910cc: addu $a0, $a2, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006910d0: lbu $a0, 0($a0)
    a0 = a0 << 2;                                               // 0x006910d4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006910d8: addu $v1, $v1, $a0
    goto label_0x691240;                                        // 0x006910dc: b 0x691240
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006910e0: sb $v1, 9($s1)
label_0x6910e4:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006910e4: lbu $a0, 8($s1)
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x006910e8: lbu $v1, 0xbb1($s0)
    a0 = a2 + a0;                                               // 0x006910ec: addu $a0, $a2, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006910f0: lbu $a0, 0($a0)
    a0 = a0 << 2;                                               // 0x006910f4: sll $a0, $a0, 2
    a0 = a0 + 2;                                                // 0x006910f8: addiu $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006910fc: addu $v1, $v1, $a0
    goto label_0x691240;                                        // 0x00691100: b 0x691240
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00691104: sb $v1, 9($s1)
label_0x691108:
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x00691108: lbu $a0, 0xab9($s0)
    v1 = 0x1f;                                                  // 0x0069110c: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x6911cc;                          // 0x00691110: beq $a0, $v1, 0x6911cc
    v1 = 8;                                                     // 0x00691114: addiu $v1, $zero, 8
    v1 = 0x20;                                                  // 0x00691118: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x6911c4;                          // 0x0069111c: beq $a0, $v1, 0x6911c4
    v1 = 7;                                                     // 0x00691120: addiu $v1, $zero, 7
    v1 = 0x1e;                                                  // 0x00691124: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x6911bc;                          // 0x00691128: beq $a0, $v1, 0x6911bc
    v1 = 6;                                                     // 0x0069112c: addiu $v1, $zero, 6
    v1 = 0x1d;                                                  // 0x00691130: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x6911b4;                          // 0x00691134: beq $a0, $v1, 0x6911b4
    v1 = 5;                                                     // 0x00691138: addiu $v1, $zero, 5
    v1 = 0x29;                                                  // 0x0069113c: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x6911ac;                          // 0x00691140: beq $a0, $v1, 0x6911ac
    v1 = 0x16;                                                  // 0x00691144: addiu $v1, $zero, 0x16
    v1 = 0x1a;                                                  // 0x00691148: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x6911a4;                          // 0x0069114c: beq $a0, $v1, 0x6911a4
    v1 = 4;                                                     // 0x00691150: addiu $v1, $zero, 4
    v1 = 5;                                                     // 0x00691154: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x69119c;                          // 0x00691158: beq $a0, $v1, 0x69119c
    v1 = 3;                                                     // 0x0069115c: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x00691160: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x691194;                          // 0x00691164: beq $a0, $v1, 0x691194
    /* nop */                                                   // 0x00691168: nop 
    if (a0 == a2) goto label_0x69118c;                          // 0x0069116c: beq $a0, $a2, 0x69118c
    v1 = 0xb;                                                   // 0x00691170: addiu $v1, $zero, 0xb
    if (a0 == a1) goto label_0x691184;                          // 0x00691174: beq $a0, $a1, 0x691184
    v1 = 0xa;                                                   // 0x00691178: addiu $v1, $zero, 0xa
    goto label_0x6911d4;                                        // 0x0069117c: b 0x6911d4
    a1 = *(uint8_t*)((s1) + 7);                                 // 0x00691180: lbu $a1, 7($s1)
label_0x691184:
    goto label_0x6911d0;                                        // 0x00691184: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691188: sb $v1, 7($s1)
label_0x69118c:
    goto label_0x6911d0;                                        // 0x0069118c: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x00691190: sb $v1, 7($s1)
label_0x691194:
    goto label_0x6911d0;                                        // 0x00691194: b 0x6911d0
    *(uint8_t*)((s1) + 7) = a1;                                 // 0x00691198: sb $a1, 7($s1)
label_0x69119c:
    goto label_0x6911d0;                                        // 0x0069119c: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911a0: sb $v1, 7($s1)
label_0x6911a4:
    goto label_0x6911d0;                                        // 0x006911a4: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911a8: sb $v1, 7($s1)
label_0x6911ac:
    goto label_0x6911d0;                                        // 0x006911ac: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911b0: sb $v1, 7($s1)
label_0x6911b4:
    goto label_0x6911d0;                                        // 0x006911b4: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911b8: sb $v1, 7($s1)
label_0x6911bc:
    goto label_0x6911d0;                                        // 0x006911bc: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911c0: sb $v1, 7($s1)
label_0x6911c4:
    goto label_0x6911d0;                                        // 0x006911c4: b 0x6911d0
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911c8: sb $v1, 7($s1)
label_0x6911cc:
    *(uint8_t*)((s1) + 7) = v1;                                 // 0x006911cc: sb $v1, 7($s1)
label_0x6911d0:
    a1 = *(uint8_t*)((s1) + 7);                                 // 0x006911d0: lbu $a1, 7($s1)
label_0x6911d4:
    a0 = 0x73 << 16;                                            // 0x006911d4: lui $a0, 0x73
    v1 = 0x73 << 16;                                            // 0x006911d8: lui $v1, 0x73
    a0 = 0x0072ef20;  // a0 + -0x10e0                           // 0x006911dc: addiu $a0, $a0, -0x10e0
    v1 = 0x0072ee60;  // v1 + -0x11a0                           // 0x006911e0: addiu $v1, $v1, -0x11a0
    a1 = a1 << 2;                                               // 0x006911e4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x006911e8: addu $a0, $a0, $a1
    a1 = *(int32_t*)(a0);                                       // 0x006911ec: lw $a1, 0($a0)
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006911f0: sb $zero, 8($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006911f4: lbu $a0, 8($s1)
    a0 = a1 + a0;                                               // 0x006911f8: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x006911fc: lbu $a0, 0($a0)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00691200: sb $a0, 0xa($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00691204: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x00691208: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0069120c: sb $a0, 8($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00691210: lbu $a0, 8($s1)
    a0 = a1 + a0;                                               // 0x00691214: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00691218: lbu $a0, 0($a0)
    a0 = a0 << 1;                                               // 0x0069121c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00691220: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00691224: lbu $v1, 0($v1)
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x00691228: sb $v1, 1($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0069122c: lbu $v1, 8($s1)
    v1 = a1 + v1;                                               // 0x00691230: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00691234: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x00691238: sll $v1, $v1, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0069123c: sb $v1, 9($s1)
label_0x691240:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00691240: ld $ra, 0x30($sp)
label_0x691244:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00691244: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00691248: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069124c: lq $s0, 0($sp)
    return;                                                     // 0x00691250: jr $ra
    sp = sp + 0x40;                                             // 0x00691254: addiu $sp, $sp, 0x40
}