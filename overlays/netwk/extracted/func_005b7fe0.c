void func_005b7fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b7fe0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b7fe4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b7fe8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b7fec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b7ff0: move $s1, $a0
    s0 = a1;                                                    // 0x005b7ff4: move $s0, $a1
    func_00548290();  // 548290                                 // 0x005b7ff8: jal 0x548290
    a0 = 0x800;                                                 // 0x005b7ffc: addiu $a0, $zero, 0x800
    if (v0 == 0) goto label_0x5b8068;                           // 0x005b8000: beqz $v0, 0x5b8068
    a0 = 0x400;                                                 // 0x005b8004: addiu $a0, $zero, 0x400
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b8008: lb $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005b800c: addiu $v0, $v0, -1
    func_005523b0();  // 5523b0                                 // 0x005b8010: jal 0x5523b0
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b8014: sb $v0, 4($s0)
    if (v0 == 0) goto label_0x5b8034;                           // 0x005b8018: beqz $v0, 0x5b8034
    /* nop */                                                   // 0x005b801c: nop 
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b8020: lb $v0, 4($s0)
    if (v0 >= 0) goto label_0x5b8040;                           // 0x005b8024: bgez $v0, 0x5b8040
    v0 = 2;                                                     // 0x005b8028: addiu $v0, $zero, 2
    goto label_0x5b8040;                                        // 0x005b802c: b 0x5b8040
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b8030: sb $v0, 4($s0)
label_0x5b8034:
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b8034: lb $v0, 4($s0)
    v0 = v0 & 1;                                                // 0x005b8038: andi $v0, $v0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b803c: sb $v0, 4($s0)
label_0x5b8040:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x005b8040: lb $a1, 4($s0)
    func_005b82d0();  // 5b82d0                                 // 0x005b8044: jal 0x5b82d0
    a0 = s1;                                                    // 0x005b8048: move $a0, $s1
    a0 = s1;                                                    // 0x005b804c: move $a0, $s1
    func_005b7f90();  // 5b7f90                                 // 0x005b8050: jal 0x5b7f90
    a1 = s0;                                                    // 0x005b8054: move $a1, $s0
    func_001b8010();  // 1b8010                                 // 0x005b8058: jal 0x1b8010
    a0 = 0;                                                     // 0x005b805c: move $a0, $zero
    goto label_0x5b82b8;                                        // 0x005b8060: b 0x5b82b8
    v0 = 1;                                                     // 0x005b8064: addiu $v0, $zero, 1
label_0x5b8068:
    func_00548290();  // 548290                                 // 0x005b8068: jal 0x548290
    /* nop */                                                   // 0x005b806c: nop 
    if (v0 == 0) goto label_0x5b80dc;                           // 0x005b8070: beqz $v0, 0x5b80dc
    a0 = 0x10;                                                  // 0x005b8074: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b8078: lb $v0, 4($s0)
    v0 = v0 + 1;                                                // 0x005b807c: addiu $v0, $v0, 1
    func_005523b0();  // 5523b0                                 // 0x005b8080: jal 0x5523b0
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b8084: sb $v0, 4($s0)
    if (v0 == 0) goto label_0x5b80a8;                           // 0x005b8088: beqz $v0, 0x5b80a8
    /* nop */                                                   // 0x005b808c: nop 
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b8090: lb $v0, 4($s0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x005b8094: slti $at, $v0, 3
    if (at != 0) goto label_0x5b80b4;                           // 0x005b8098: bnez $at, 0x5b80b4
    /* nop */                                                   // 0x005b809c: nop 
    goto label_0x5b80b4;                                        // 0x005b80a0: b 0x5b80b4
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x005b80a4: sb $zero, 4($s0)
label_0x5b80a8:
    v0 = *(int8_t*)((s0) + 4);                                  // 0x005b80a8: lb $v0, 4($s0)
    v0 = v0 & 1;                                                // 0x005b80ac: andi $v0, $v0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b80b0: sb $v0, 4($s0)
label_0x5b80b4:
    a1 = *(int8_t*)((s0) + 4);                                  // 0x005b80b4: lb $a1, 4($s0)
    func_005b82d0();  // 5b82d0                                 // 0x005b80b8: jal 0x5b82d0
    a0 = s1;                                                    // 0x005b80bc: move $a0, $s1
    a0 = s1;                                                    // 0x005b80c0: move $a0, $s1
    func_005b7f90();  // 5b7f90                                 // 0x005b80c4: jal 0x5b7f90
    a1 = s0;                                                    // 0x005b80c8: move $a1, $s0
    func_001b8010();  // 1b8010                                 // 0x005b80cc: jal 0x1b8010
    a0 = 0;                                                     // 0x005b80d0: move $a0, $zero
    goto label_0x5b82b4;                                        // 0x005b80d4: b 0x5b82b4
    /* nop */                                                   // 0x005b80d8: nop 
label_0x5b80dc:
    func_00548290();  // 548290                                 // 0x005b80dc: jal 0x548290
    /* nop */                                                   // 0x005b80e0: nop 
    if (v0 == 0) goto label_0x5b80fc;                           // 0x005b80e4: beqz $v0, 0x5b80fc
    a0 = 2;                                                     // 0x005b80e8: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005b80ec: jal 0x1b8010
    /* nop */                                                   // 0x005b80f0: nop 
    goto label_0x5b82b8;                                        // 0x005b80f4: b 0x5b82b8
    v0 = -2;                                                    // 0x005b80f8: addiu $v0, $zero, -2
label_0x5b80fc:
    v0 = 1 << 16;                                               // 0x005b80fc: lui $v0, 1
    func_005484a0();  // 5484a0                                 // 0x005b8100: jal 0x5484a0
    a0 = 0x00010001;  // v0 | 1                                 // 0x005b8104: ori $a0, $v0, 1
    if (v0 == 0) goto label_0x5b8140;                           // 0x005b8108: beqz $v0, 0x5b8140
    /* nop */                                                   // 0x005b810c: nop 
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005b8110: lb $v1, 8($s0)
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8114: lh $v0, 0x14($s0)
    v0 = v0 + v1;                                               // 0x005b8118: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x005b811c: sh $v0, 0x14($s0)
    v0 = *(int8_t*)((s0) + 7);                                  // 0x005b8120: lb $v0, 7($s0)
    if (v0 != 0) goto label_0x5b8248;                           // 0x005b8124: bnez $v0, 0x5b8248
    /* nop */                                                   // 0x005b8128: nop 
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b812c: lh $v0, 0x14($s0)
    if (v0 <= 0) goto label_0x5b8248;                           // 0x005b8130: blez $v0, 0x5b8248
    /* nop */                                                   // 0x005b8134: nop 
    goto label_0x5b8248;                                        // 0x005b8138: b 0x5b8248
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b813c: sh $zero, 0x14($s0)
label_0x5b8140:
    v0 = 2 << 16;                                               // 0x005b8140: lui $v0, 2
    func_005484a0();  // 5484a0                                 // 0x005b8144: jal 0x5484a0
    a0 = 0x00020002;  // v0 | 2                                 // 0x005b8148: ori $a0, $v0, 2
    if (v0 == 0) goto label_0x5b8198;                           // 0x005b814c: beqz $v0, 0x5b8198
    /* nop */                                                   // 0x005b8150: nop 
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005b8154: lb $v1, 8($s0)
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8158: lh $v0, 0x14($s0)
    v0 = v0 - v1;                                               // 0x005b815c: subu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x005b8160: sh $v0, 0x14($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005b8164: lb $v1, 9($s0)
    v0 = *(int8_t*)((s0) + 0xa);                                // 0x005b8168: lb $v0, 0xa($s0)
    a0 = *(int8_t*)((s0) + 7);                                  // 0x005b816c: lb $a0, 7($s0)
    v0 = v1 - v0;                                               // 0x005b8170: subu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005b8174: addiu $v0, $v0, -1
    at = (v0 < a0) ? 1 : 0;                                     // 0x005b8178: slt $at, $v0, $a0
    if (at == 0) goto label_0x5b8248;                           // 0x005b817c: beqz $at, 0x5b8248
    /* nop */                                                   // 0x005b8180: nop 
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8184: lh $v0, 0x14($s0)
    if (v0 >= 0) goto label_0x5b8248;                           // 0x005b8188: bgez $v0, 0x5b8248
    /* nop */                                                   // 0x005b818c: nop 
    goto label_0x5b8248;                                        // 0x005b8190: b 0x5b8248
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b8194: sh $zero, 0x14($s0)
label_0x5b8198:
    v0 = 4 << 16;                                               // 0x005b8198: lui $v0, 4
    func_005484a0();  // 5484a0                                 // 0x005b819c: jal 0x5484a0
    a0 = 0x00040004;  // v0 | 4                                 // 0x005b81a0: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5b81e8;                           // 0x005b81a4: beqz $v0, 0x5b81e8
    /* nop */                                                   // 0x005b81a8: nop 
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005b81ac: lb $v1, 8($s0)
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b81b0: lh $v0, 0x14($s0)
    v1 = v1 << 1;                                               // 0x005b81b4: sll $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b81b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b81bc: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005b81c0: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x005b81c4: sh $v0, 0x14($s0)
    v0 = *(int8_t*)((s0) + 7);                                  // 0x005b81c8: lb $v0, 7($s0)
    if (v0 != 0) goto label_0x5b8248;                           // 0x005b81cc: bnez $v0, 0x5b8248
    /* nop */                                                   // 0x005b81d0: nop 
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b81d4: lh $v0, 0x14($s0)
    if (v0 <= 0) goto label_0x5b8248;                           // 0x005b81d8: blez $v0, 0x5b8248
    /* nop */                                                   // 0x005b81dc: nop 
    goto label_0x5b8248;                                        // 0x005b81e0: b 0x5b8248
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b81e4: sh $zero, 0x14($s0)
label_0x5b81e8:
    v0 = 8 << 16;                                               // 0x005b81e8: lui $v0, 8
    func_005484a0();  // 5484a0                                 // 0x005b81ec: jal 0x5484a0
    a0 = 0x00080008;  // v0 | 8                                 // 0x005b81f0: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5b8248;                           // 0x005b81f4: beqz $v0, 0x5b8248
    /* nop */                                                   // 0x005b81f8: nop 
    v1 = *(int8_t*)((s0) + 8);                                  // 0x005b81fc: lb $v1, 8($s0)
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8200: lh $v0, 0x14($s0)
    v1 = v1 << 1;                                               // 0x005b8204: sll $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b8208: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b820c: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x005b8210: subu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x005b8214: sh $v0, 0x14($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005b8218: lb $v1, 9($s0)
    v0 = *(int8_t*)((s0) + 0xa);                                // 0x005b821c: lb $v0, 0xa($s0)
    a0 = *(int8_t*)((s0) + 7);                                  // 0x005b8220: lb $a0, 7($s0)
    v0 = v1 - v0;                                               // 0x005b8224: subu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x005b8228: addiu $v0, $v0, -1
    at = (v0 < a0) ? 1 : 0;                                     // 0x005b822c: slt $at, $v0, $a0
    if (at == 0) goto label_0x5b8248;                           // 0x005b8230: beqz $at, 0x5b8248
    /* nop */                                                   // 0x005b8234: nop 
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8238: lh $v0, 0x14($s0)
    if (v0 >= 0) goto label_0x5b8248;                           // 0x005b823c: bgez $v0, 0x5b8248
    /* nop */                                                   // 0x005b8240: nop 
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b8244: sh $zero, 0x14($s0)
label_0x5b8248:
    v0 = *(int16_t*)((s0) + 0x14);                              // 0x005b8248: lh $v0, 0x14($s0)
    at = (v0 < -0x64) ? 1 : 0;                                  // 0x005b824c: slti $at, $v0, -0x64
    if (at == 0) goto label_0x5b828c;                           // 0x005b8250: beqz $at, 0x5b828c
    at = (v0 < 0x65) ? 1 : 0;                                   // 0x005b8254: slti $at, $v0, 0x65
    v0 = *(int8_t*)((s0) + 7);                                  // 0x005b8258: lb $v0, 7($s0)
    v0 = v0 + 1;                                                // 0x005b825c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x005b8260: sb $v0, 7($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x005b8264: lb $v1, 9($s0)
    v0 = *(int8_t*)((s0) + 0xa);                                // 0x005b8268: lb $v0, 0xa($s0)
    a0 = *(int8_t*)((s0) + 7);                                  // 0x005b826c: lb $a0, 7($s0)
    v0 = v1 - v0;                                               // 0x005b8270: subu $v0, $v1, $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x005b8274: slt $at, $v0, $a0
    if (at == 0) goto label_0x5b8284;                           // 0x005b8278: beqz $at, 0x5b8284
    v0 = a0 + -1;                                               // 0x005b827c: addiu $v0, $a0, -1
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x005b8280: sb $v0, 7($s0)
label_0x5b8284:
    goto label_0x5b82b4;                                        // 0x005b8284: b 0x5b82b4
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b8288: sh $zero, 0x14($s0)
label_0x5b828c:
    if (at != 0) goto label_0x5b82b4;                           // 0x005b828c: bnez $at, 0x5b82b4
    /* nop */                                                   // 0x005b8290: nop 
    v0 = *(int8_t*)((s0) + 7);                                  // 0x005b8294: lb $v0, 7($s0)
    v0 = v0 + -1;                                               // 0x005b8298: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x005b829c: sb $v0, 7($s0)
    v0 = *(int8_t*)((s0) + 7);                                  // 0x005b82a0: lb $v0, 7($s0)
    if (v0 >= 0) goto label_0x5b82b0;                           // 0x005b82a4: bgez $v0, 0x5b82b0
    /* nop */                                                   // 0x005b82a8: nop 
    *(uint8_t*)((s0) + 7) = 0;                                  // 0x005b82ac: sb $zero, 7($s0)
label_0x5b82b0:
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x005b82b0: sh $zero, 0x14($s0)
label_0x5b82b4:
    v0 = 1;                                                     // 0x005b82b4: addiu $v0, $zero, 1
label_0x5b82b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b82b8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b82bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b82c0: lq $s0, 0($sp)
    return;                                                     // 0x005b82c4: jr $ra
    sp = sp + 0x30;                                             // 0x005b82c8: addiu $sp, $sp, 0x30
}