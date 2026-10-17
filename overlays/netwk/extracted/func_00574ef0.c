void func_00574ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00574ef0: addiu $sp, $sp, -0x30
    v1 = 7;                                                     // 0x00574ef4: addiu $v1, $zero, 7
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00574ef8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00574efc: sq $s0, 0x10($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00574f00: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x574f44;                          // 0x00574f04: beq $a1, $v1, 0x574f44
    /* nop */                                                   // 0x00574f08: nop 
    v1 = 6;                                                     // 0x00574f0c: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x574f44;                          // 0x00574f10: beq $a1, $v1, 0x574f44
    /* nop */                                                   // 0x00574f14: nop 
    v1 = 5;                                                     // 0x00574f18: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x574f44;                          // 0x00574f1c: beq $a1, $v1, 0x574f44
    /* nop */                                                   // 0x00574f20: nop 
    v1 = 4;                                                     // 0x00574f24: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x574f44;                          // 0x00574f28: beq $a1, $v1, 0x574f44
    /* nop */                                                   // 0x00574f2c: nop 
    v1 = 3;                                                     // 0x00574f30: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x574f44;                          // 0x00574f34: beq $a1, $v1, 0x574f44
    /* nop */                                                   // 0x00574f38: nop 
    goto label_0x574fb0;                                        // 0x00574f3c: b 0x574fb0
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00574f40: lb $a1, 6($a0)
label_0x574f44:
    a2 = *(int8_t*)((a0) + 7);                                  // 0x00574f44: lb $a2, 7($a0)
    a1 = 2;                                                     // 0x00574f48: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x574f8c;                          // 0x00574f4c: beq $a2, $a1, 0x574f8c
    /* nop */                                                   // 0x00574f50: nop 
    v1 = 1;                                                     // 0x00574f54: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x574f68;                          // 0x00574f58: beq $a2, $v1, 0x574f68
    /* nop */                                                   // 0x00574f5c: nop 
    goto label_0x574fac;                                        // 0x00574f60: b 0x574fac
    /* nop */                                                   // 0x00574f64: nop 
label_0x574f68:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00574f68: lh $v1, 0xc($a0)
    at = (v1 < 0xff) ? 1 : 0;                                   // 0x00574f6c: slti $at, $v1, 0xff
    if (at == 0) goto label_0x574f84;                           // 0x00574f70: beqz $at, 0x574f84
    /* nop */                                                   // 0x00574f74: nop 
    v1 = v1 + 0x28;                                             // 0x00574f78: addiu $v1, $v1, 0x28
    goto label_0x574fac;                                        // 0x00574f7c: b 0x574fac
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00574f80: sh $v1, 0xc($a0)
label_0x574f84:
    goto label_0x574fac;                                        // 0x00574f84: b 0x574fac
    *(uint8_t*)((a0) + 7) = a1;                                 // 0x00574f88: sb $a1, 7($a0)
label_0x574f8c:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00574f8c: lh $v1, 0xc($a0)
    if (v1 <= 0) goto label_0x574fa4;                           // 0x00574f90: blez $v1, 0x574fa4
    /* nop */                                                   // 0x00574f94: nop 
    v1 = v1 + -0x28;                                            // 0x00574f98: addiu $v1, $v1, -0x28
    goto label_0x574fac;                                        // 0x00574f9c: b 0x574fac
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00574fa0: sh $v1, 0xc($a0)
label_0x574fa4:
    v1 = 1;                                                     // 0x00574fa4: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 7) = v1;                                 // 0x00574fa8: sb $v1, 7($a0)
label_0x574fac:
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00574fac: lb $a1, 6($a0)
label_0x574fb0:
    v1 = 0x63;                                                  // 0x00574fb0: addiu $v1, $zero, 0x63
    if (a1 == v1) goto label_0x575184;                          // 0x00574fb4: beq $a1, $v1, 0x575184
    /* nop */                                                   // 0x00574fb8: nop 
    v1 = 7;                                                     // 0x00574fbc: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x575174;                          // 0x00574fc0: beq $a1, $v1, 0x575174
    /* nop */                                                   // 0x00574fc4: nop 
    v1 = 6;                                                     // 0x00574fc8: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x575164;                          // 0x00574fcc: beq $a1, $v1, 0x575164
    /* nop */                                                   // 0x00574fd0: nop 
    v1 = 5;                                                     // 0x00574fd4: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x575154;                          // 0x00574fd8: beq $a1, $v1, 0x575154
    /* nop */                                                   // 0x00574fdc: nop 
    v1 = 4;                                                     // 0x00574fe0: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x575144;                          // 0x00574fe4: beq $a1, $v1, 0x575144
    /* nop */                                                   // 0x00574fe8: nop 
    v1 = 3;                                                     // 0x00574fec: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x575134;                          // 0x00574ff0: beq $a1, $v1, 0x575134
    /* nop */                                                   // 0x00574ff4: nop 
    v1 = 2;                                                     // 0x00574ff8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x575028;                          // 0x00574ffc: beq $a1, $v1, 0x575028
    /* nop */                                                   // 0x00575000: nop 
    v1 = 1;                                                     // 0x00575004: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x575028;                          // 0x00575008: beq $a1, $v1, 0x575028
    /* nop */                                                   // 0x0057500c: nop 
    if (a1 == 0) goto label_0x575020;                           // 0x00575010: beqz $a1, 0x575020
    /* nop */                                                   // 0x00575014: nop 
    goto label_0x5751b0;                                        // 0x00575018: b 0x5751b0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057501c: ld $ra, 0x20($sp)
label_0x575020:
    goto label_0x5751ac;                                        // 0x00575020: b 0x5751ac
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x00575024: sh $zero, 0xa($a0)
label_0x575028:
    a1 = *(int16_t*)((a0) + 0xa);                               // 0x00575028: lh $a1, 0xa($a0)
    v1 = a1 + 1;                                                // 0x0057502c: addiu $v1, $a1, 1
    at = (a1 < 0x259) ? 1 : 0;                                  // 0x00575030: slti $at, $a1, 0x259
    if (at != 0) goto label_0x575040;                           // 0x00575034: bnez $at, 0x575040
    *(uint16_t*)((a0) + 0xa) = v1;                              // 0x00575038: sh $v1, 0xa($a0)
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x0057503c: sh $zero, 0xa($a0)
label_0x575040:
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x00575040: lh $v1, 0xa($a0)
    if (v1 < 0) goto label_0x5751ac;                            // 0x00575044: bltz $v1, 0x5751ac
    /* nop */                                                   // 0x00575048: nop 
    a1 = *(int8_t*)((a0) + 7);                                  // 0x0057504c: lb $a1, 7($a0)
    v1 = 2;                                                     // 0x00575050: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5750ac;                          // 0x00575054: beq $a1, $v1, 0x5750ac
    /* nop */                                                   // 0x00575058: nop 
    v0 = 1;                                                     // 0x0057505c: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x575070;                          // 0x00575060: beq $a1, $v0, 0x575070
    /* nop */                                                   // 0x00575064: nop 
    goto label_0x5750e0;                                        // 0x00575068: b 0x5750e0
    s0 = *(int16_t*)((a0) + 0xc);                               // 0x0057506c: lh $s0, 0xc($a0)
label_0x575070:
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00575070: lh $v0, 0xc($a0)
    at = (v0 < 0xff) ? 1 : 0;                                   // 0x00575074: slti $at, $v0, 0xff
    if (at == 0) goto label_0x5750a4;                           // 0x00575078: beqz $at, 0x5750a4
    /* nop */                                                   // 0x0057507c: nop 
    v0 = v0 + 0x28;                                             // 0x00575080: addiu $v0, $v0, 0x28
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x00575084: slti $at, $v0, 0x100
    if (at != 0) goto label_0x57509c;                           // 0x00575088: bnez $at, 0x57509c
    /* nop */                                                   // 0x0057508c: nop 
    v0 = 0xff;                                                  // 0x00575090: addiu $v0, $zero, 0xff
    goto label_0x5750dc;                                        // 0x00575094: b 0x5750dc
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00575098: sh $v0, 0xc($a0)
label_0x57509c:
    goto label_0x5750dc;                                        // 0x0057509c: b 0x5750dc
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x005750a0: sh $v0, 0xc($a0)
label_0x5750a4:
    goto label_0x5750dc;                                        // 0x005750a4: b 0x5750dc
    *(uint8_t*)((a0) + 7) = v1;                                 // 0x005750a8: sb $v1, 7($a0)
label_0x5750ac:
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x005750ac: lh $v0, 0xc($a0)
    if (v0 <= 0) goto label_0x5750d4;                           // 0x005750b0: blez $v0, 0x5750d4
    /* nop */                                                   // 0x005750b4: nop 
    v0 = v0 + -0x28;                                            // 0x005750b8: addiu $v0, $v0, -0x28
    if (v0 >= 0) goto label_0x5750cc;                           // 0x005750bc: bgez $v0, 0x5750cc
    /* nop */                                                   // 0x005750c0: nop 
    goto label_0x5750dc;                                        // 0x005750c4: b 0x5750dc
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005750c8: sh $zero, 0xc($a0)
label_0x5750cc:
    goto label_0x5750dc;                                        // 0x005750cc: b 0x5750dc
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x005750d0: sh $v0, 0xc($a0)
label_0x5750d4:
    v0 = 1;                                                     // 0x005750d4: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 7) = v0;                                 // 0x005750d8: sb $v0, 7($a0)
label_0x5750dc:
    s0 = *(int16_t*)((a0) + 0xc);                               // 0x005750dc: lh $s0, 0xc($a0)
label_0x5750e0:
    func_005776e0();  // 5776e0                                 // 0x005750e0: jal 0x5776e0
    a0 = 0;                                                     // 0x005750e4: move $a0, $zero
    a1 = 0x100;                                                 // 0x005750e8: addiu $a1, $zero, 0x100
    t0 = 0xe0;                                                  // 0x005750ec: addiu $t0, $zero, 0xe0
    *(uint64_t*)(sp) = a1;                                      // 0x005750f0: sd $a1, 0($sp)
    a0 = s0 << 0x10;                                            // 0x005750f4: sll $a0, $s0, 0x10
    v1 = 0xff00 << 16;                                          // 0x005750f8: lui $v1, 0xff00
    *(uint64_t*)((sp) + 8) = a1;                                // 0x005750fc: sd $a1, 8($sp)
    a0 = a0 | v1;                                               // 0x00575100: or $a0, $a0, $v1
    a1 = v0;                                                    // 0x00575104: move $a1, $v0
    v1 = s0 << 8;                                               // 0x00575108: sll $v1, $s0, 8
    a2 = 0x150;                                                 // 0x0057510c: addiu $a2, $zero, 0x150
    v0 = a0 | v1;                                               // 0x00575110: or $v0, $a0, $v1
    a3 = 0x16a;                                                 // 0x00575114: addiu $a3, $zero, 0x16a
    a0 = s0 | v0;                                               // 0x00575118: or $a0, $s0, $v0
    t1 = 0x20;                                                  // 0x0057511c: addiu $t1, $zero, 0x20
    t2 = 0;                                                     // 0x00575120: move $t2, $zero
    func_00575370();  // 575370                                 // 0x00575124: jal 0x575370
    t3 = t0;                                                    // 0x00575128: move $t3, $t0
    goto label_0x5751ac;                                        // 0x0057512c: b 0x5751ac
    /* nop */                                                   // 0x00575130: nop 
label_0x575134:
    func_0057c010();  // 57c010                                 // 0x00575134: jal 0x57c010
    /* nop */                                                   // 0x00575138: nop 
    goto label_0x5751ac;                                        // 0x0057513c: b 0x5751ac
    /* nop */                                                   // 0x00575140: nop 
label_0x575144:
    func_0057c4c0();  // 57c4c0                                 // 0x00575144: jal 0x57c4c0
    /* nop */                                                   // 0x00575148: nop 
    goto label_0x5751ac;                                        // 0x0057514c: b 0x5751ac
    /* nop */                                                   // 0x00575150: nop 
label_0x575154:
    func_0057c8d0();  // 57c8d0                                 // 0x00575154: jal 0x57c8d0
    /* nop */                                                   // 0x00575158: nop 
    goto label_0x5751ac;                                        // 0x0057515c: b 0x5751ac
    /* nop */                                                   // 0x00575160: nop 
label_0x575164:
    func_0057cbc0();  // 57cbc0                                 // 0x00575164: jal 0x57cbc0
    /* nop */                                                   // 0x00575168: nop 
    goto label_0x5751ac;                                        // 0x0057516c: b 0x5751ac
    /* nop */                                                   // 0x00575170: nop 
label_0x575174:
    func_0057d010();  // 57d010                                 // 0x00575174: jal 0x57d010
    /* nop */                                                   // 0x00575178: nop 
    goto label_0x5751ac;                                        // 0x0057517c: b 0x5751ac
    /* nop */                                                   // 0x00575180: nop 
label_0x575184:
    func_005774f0();  // 5774f0                                 // 0x00575184: jal 0x5774f0
    /* nop */                                                   // 0x00575188: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057518c: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00575190: lui $at, 6
    at = a0 + at;                                               // 0x00575194: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00575198: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x0057519c: lui $at, 6
    v1 = v1 + 1;                                                // 0x005751a0: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005751a4: addu $at, $a0, $at
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x005751a8: sb $v1, 0xdc4($at)
label_0x5751ac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005751ac: ld $ra, 0x20($sp)
label_0x5751b0:
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005751b0: lq $s0, 0x10($sp)
    return;                                                     // 0x005751b4: jr $ra
    sp = sp + 0x30;                                             // 0x005751b8: addiu $sp, $sp, 0x30
}