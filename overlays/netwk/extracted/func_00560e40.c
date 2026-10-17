void func_00560e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00560e40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00560e44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00560e48: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00560e4c: move $s0, $a0
    func_0058ad70();  // 58ad70                                 // 0x00560e50: jal 0x58ad70
    a0 = 0;                                                     // 0x00560e54: move $a0, $zero
    func_00577920();  // 577920                                 // 0x00560e58: jal 0x577920
    /* nop */                                                   // 0x00560e5c: nop 
    func_0056e9e0();  // 56e9e0                                 // 0x00560e60: jal 0x56e9e0
    /* nop */                                                   // 0x00560e64: nop 
    func_00575ac0();  // 575ac0                                 // 0x00560e68: jal 0x575ac0
    /* nop */                                                   // 0x00560e6c: nop 
    v1 = g_0024b394;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x00560e70: lbu $v1, -0x5d5c($gp)
    v0 = 1;                                                     // 0x00560e74: addiu $v0, $zero, 1
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00560e78: sb $zero, -0x5dc8($gp)
    if (v1 != v0) goto label_0x560ed0;                          // 0x00560e7c: bne $v1, $v0, 0x560ed0
    g_0024b324 = 0;  // Global at 0x0024b324 (gp-0x5dcc)        // 0x00560e80: sb $zero, -0x5dcc($gp)
    func_00701860();  // 701860                                 // 0x00560e84: jal 0x701860
    /* nop */                                                   // 0x00560e88: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560e8c: lw $a0, -0x5d94($gp)
    a1 = 0;                                                     // 0x00560e90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00560e94: jal 0x107c70
    a2 = 0x5c8;                                                 // 0x00560e98: addiu $a2, $zero, 0x5c8
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560e9c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560ea0: lui $at, 6
    at = v1 + at;                                               // 0x00560ea4: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = 0;                              // 0x00560ea8: sb $zero, 0xdcc($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560eac: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560eb0: lui $at, 6
    at = v1 + at;                                               // 0x00560eb4: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdca) = 0;                              // 0x00560eb8: sb $zero, 0xdca($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560ebc: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00560ec0: lui $at, 7
    at = v1 + at;                                               // 0x00560ec4: addu $at, $v1, $at
    goto label_0x5611ec;                                        // 0x00560ec8: b 0x5611ec
    *(uint32_t*)((at) + -0x7070) = 0;                           // 0x00560ecc: sw $zero, -0x7070($at)
label_0x560ed0:
    func_00577330();  // 577330                                 // 0x00560ed0: jal 0x577330
    /* nop */                                                   // 0x00560ed4: nop 
    func_00701860();  // 701860                                 // 0x00560ed8: jal 0x701860
    /* nop */                                                   // 0x00560edc: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560ee0: lw $a0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00560ee4: lui $at, 4
    at = 0x0004f980;  // at | 0xf980                            // 0x00560ee8: ori $at, $at, 0xf980
    v0 = 0x86 << 16;                                            // 0x00560eec: lui $v0, 0x86
    v0 = 0x00867e30;  // v0 + 0x7e30                            // 0x00560ef0: addiu $v0, $v0, 0x7e30
    a1 = 0;                                                     // 0x00560ef4: move $a1, $zero
    g_0024b364 = v0;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00560ef8: sw $v0, -0x5d8c($gp)
    a2 = 0x5c8;                                                 // 0x00560efc: addiu $a2, $zero, 0x5c8
    v1 = a0 + at;                                               // 0x00560f00: addu $v1, $a0, $at
    at = 4 << 16;                                               // 0x00560f04: lui $at, 4
    g_0024b35c = v1;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560f08: sw $v1, -0x5d94($gp)
    at = 0x0004ff48;  // at | 0xff48                            // 0x00560f0c: ori $at, $at, 0xff48
    v0 = a0 + at;                                               // 0x00560f10: addu $v0, $a0, $at
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560f14: lw $a0, -0x5d94($gp)
    func_00107c70();  // 107c70                                 // 0x00560f18: jal 0x107c70
    g_0024b360 = v0;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00560f1c: sw $v0, -0x5d90($gp)
    v0 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x00560f20: lbu $v0, -0x61f8($gp)
    if (v0 != 0) goto label_0x560f3c;                           // 0x00560f24: bnez $v0, 0x560f3c
    /* nop */                                                   // 0x00560f28: nop 
    a0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00560f2c: lw $a0, -0x5d8c($gp)
    a1 = 0;                                                     // 0x00560f30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00560f34: jal 0x107c70
    a2 = 0x332c;                                                // 0x00560f38: addiu $a2, $zero, 0x332c
label_0x560f3c:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00560f3c: lw $a0, -0x5d90($gp)
    a1 = 0;                                                     // 0x00560f40: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00560f44: jal 0x107c70
    a2 = 0x24;                                                  // 0x00560f48: addiu $a2, $zero, 0x24
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560f4c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560f50: lui $at, 6
    at = 0x00068f94;  // at | 0x8f94                            // 0x00560f54: ori $at, $at, 0x8f94
    a1 = 0;                                                     // 0x00560f58: move $a1, $zero
    a2 = 0x80;                                                  // 0x00560f5c: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x00560f60: jal 0x107c70
    a0 = v0 + at;                                               // 0x00560f64: addu $a0, $v0, $at
    func_00563340();  // 563340                                 // 0x00560f68: jal 0x563340
    /* nop */                                                   // 0x00560f6c: nop 
    a1 = 0;                                                     // 0x00560f70: move $a1, $zero
label_0x560f74:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560f74: lw $v1, -0x5d98($gp)
    a0 = a1 << 2;                                               // 0x00560f78: sll $a0, $a1, 2
    a1 = a1 + 1;                                                // 0x00560f7c: addiu $a1, $a1, 1
    at = 6 << 16;                                               // 0x00560f80: lui $at, 6
    v0 = (a1 < 0x1f4) ? 1 : 0;                                  // 0x00560f84: slti $v0, $a1, 0x1f4
    v1 = v1 + a0;                                               // 0x00560f88: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00560f8c: addu $at, $v1, $at
    if (v0 != 0) goto label_0x560f74;                           // 0x00560f90: bnez $v0, 0x560f74
    *(uint32_t*)((at) + -0x40) = 0;                             // 0x00560f94: sw $zero, -0x40($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560f98: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560f9c: lui $at, 6
    a1 = 1;                                                     // 0x00560fa0: addiu $a1, $zero, 1
    v0 = s0 & 0xff;                                             // 0x00560fa4: andi $v0, $s0, 0xff
    a0 = 0x2e7;                                                 // 0x00560fa8: addiu $a0, $zero, 0x2e7
    at = v1 + at;                                               // 0x00560fac: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = 0;                              // 0x00560fb0: sb $zero, 0xdcc($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560fb4: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560fb8: lui $at, 6
    at = v1 + at;                                               // 0x00560fbc: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdce) = a1;                             // 0x00560fc0: sb $a1, 0xdce($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560fc4: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560fc8: lui $at, 6
    at = v1 + at;                                               // 0x00560fcc: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcd) = 0;                              // 0x00560fd0: sb $zero, 0xdcd($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00560fd4: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00560fd8: lui $at, 6
    at = v1 + at;                                               // 0x00560fdc: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcb) = a1;                             // 0x00560fe0: sb $a1, 0xdcb($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560fe4: lw $v1, -0x5d94($gp)
    if (v0 != a1) goto label_0x561008;                          // 0x00560fe8: bne $v0, $a1, 0x561008
    *(uint16_t*)((v1) + 0x18) = a0;                             // 0x00560fec: sh $a0, 0x18($v1)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560ff0: lw $v0, -0x5d94($gp)
    v1 = 0xff00 << 16;                                          // 0x00560ff4: lui $v1, 0xff00
    *(uint8_t*)((v0) + 0x36) = a1;                              // 0x00560ff8: sb $a1, 0x36($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00560ffc: lw $v0, -0x5d94($gp)
    goto label_0x56101c;                                        // 0x00561000: b 0x56101c
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x00561004: sw $v1, 0x14($v0)
label_0x561008:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561008: lw $v0, -0x5d94($gp)
    v1 = 0xff00 << 16;                                          // 0x0056100c: lui $v1, 0xff00
    *(uint8_t*)((v0) + 0x36) = 0;                               // 0x00561010: sb $zero, 0x36($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561014: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 0x14) = v1;                             // 0x00561018: sw $v1, 0x14($v0)
label_0x56101c:
    a0 = 0;                                                     // 0x0056101c: move $a0, $zero
    func_005721f0();  // 5721f0                                 // 0x00561020: jal 0x5721f0
    a1 = 0;                                                     // 0x00561024: move $a1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561028: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056102c: lui $at, 6
    a1 = 0;                                                     // 0x00561030: move $a1, $zero
    a2 = 0x50;                                                  // 0x00561034: addiu $a2, $zero, 0x50
    at = v0 + at;                                               // 0x00561038: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdc8) = 0;                              // 0x0056103c: sb $zero, 0xdc8($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561040: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561044: lui $at, 6
    at = v0 + at;                                               // 0x00561048: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdc9) = 0;                              // 0x0056104c: sb $zero, 0xdc9($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561050: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561054: lui $at, 7
    at = v0 + at;                                               // 0x00561058: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x7188) = 0;                           // 0x0056105c: sh $zero, -0x7188($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561060: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561064: lui $at, 6
    at = v0 + at;                                               // 0x00561068: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdca) = 0;                              // 0x0056106c: sb $zero, 0xdca($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561070: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561074: lui $at, 7
    at = v0 + at;                                               // 0x00561078: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7070) = 0;                           // 0x0056107c: sw $zero, -0x7070($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561080: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561084: lui $at, 6
    at = v0 + at;                                               // 0x00561088: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdc5) = 0;                              // 0x0056108c: sb $zero, 0xdc5($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561090: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561094: lui $at, 7
    at = v0 + at;                                               // 0x00561098: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7230) = 0;                           // 0x0056109c: sw $zero, -0x7230($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005610a0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005610a4: lui $at, 6
    at = v0 + at;                                               // 0x005610a8: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdcf) = 0;                              // 0x005610ac: sb $zero, 0xdcf($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005610b0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005610b4: lui $at, 6
    at = v0 + at;                                               // 0x005610b8: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdc4) = 0;                              // 0x005610bc: sb $zero, 0xdc4($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005610c0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005610c4: lui $at, 6
    at = 0x00068dd8;  // at | 0x8dd8                            // 0x005610c8: ori $at, $at, 0x8dd8
    func_00107c70();  // 107c70                                 // 0x005610cc: jal 0x107c70
    a0 = v0 + at;                                               // 0x005610d0: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005610d4: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005610d8: lui $at, 6
    at = 0x00068e28;  // at | 0x8e28                            // 0x005610dc: ori $at, $at, 0x8e28
    a1 = 0;                                                     // 0x005610e0: move $a1, $zero
    a2 = 0x28;                                                  // 0x005610e4: addiu $a2, $zero, 0x28
    func_00107c70();  // 107c70                                 // 0x005610e8: jal 0x107c70
    a0 = v0 + at;                                               // 0x005610ec: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005610f0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005610f4: lui $at, 6
    at = 0x00068e50;  // at | 0x8e50                            // 0x005610f8: ori $at, $at, 0x8e50
    a1 = 0;                                                     // 0x005610fc: move $a1, $zero
    a2 = 0x28;                                                  // 0x00561100: addiu $a2, $zero, 0x28
    func_00107c70();  // 107c70                                 // 0x00561104: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561108: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056110c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561110: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00561114: ori $at, $at, 0xdd0
    a1 = 0;                                                     // 0x00561118: move $a1, $zero
    a2 = 0 | 0x8000;                                            // 0x0056111c: ori $a2, $zero, 0x8000
    func_00107c70();  // 107c70                                 // 0x00561120: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561124: addu $a0, $v0, $at
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561128: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056112c: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00561130: ori $at, $at, 0xdd0
    a1 = 0x86 << 16;                                            // 0x00561134: lui $a1, 0x86
    a1 = 0x00867c60;  // a1 + 0x7c60                            // 0x00561138: addiu $a1, $a1, 0x7c60
    v0 = v1 + at;                                               // 0x0056113c: addu $v0, $v1, $at
    at = 7 << 16;                                               // 0x00561140: lui $at, 7
    at = v1 + at;                                               // 0x00561144: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00561148: sw $v0, -0x722c($at)
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0056114c: lw $a0, -0x5d88($gp)
    func_00107ab8();  // 107ab8                                 // 0x00561150: jal 0x107ab8
    a2 = 0x1d0;                                                 // 0x00561154: addiu $a2, $zero, 0x1d0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561158: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056115c: lui $at, 4
    at = 0x0004d35c;  // at | 0xd35c                            // 0x00561160: ori $at, $at, 0xd35c
    v0 = v1 + at;                                               // 0x00561164: addu $v0, $v1, $at
    at = 5 << 16;                                               // 0x00561168: lui $at, 5
    at = v1 + at;                                               // 0x0056116c: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x24a4) = v0;                          // 0x00561170: sw $v0, -0x24a4($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561174: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00561178: lui $at, 5
    at = v0 + at;                                               // 0x0056117c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x24a0) = 0;                           // 0x00561180: sw $zero, -0x24a0($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561184: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00561188: lui $at, 5
    at = v0 + at;                                               // 0x0056118c: addu $at, $v0, $at
    func_00552ad0();  // 552ad0                                 // 0x00561190: jal 0x552ad0
    *(uint32_t*)((at) + -0x249c) = 0;                           // 0x00561194: sw $zero, -0x249c($at)
    func_001ba2a0();  // 1ba2a0                                 // 0x00561198: jal 0x1ba2a0
    a0 = 3;                                                     // 0x0056119c: addiu $a0, $zero, 3
    func_005956b0();  // 5956b0                                 // 0x005611a0: jal 0x5956b0
    /* nop */                                                   // 0x005611a4: nop 
    at = 0x31 << 16;                                            // 0x005611a8: lui $at, 0x31
    a0 = 0x5f << 16;                                            // 0x005611ac: lui $a0, 0x5f
    a1 = g_00313850;  // Global at 0x00313850                   // 0x005611b0: lw $a1, 0x3850($at)
    v0 = 1 << 16;                                               // 0x005611b4: lui $v0, 1
    a0 = 0x005f1820;  // a0 + 0x1820                            // 0x005611b8: addiu $a0, $a0, 0x1820
    a3 = 0;                                                     // 0x005611bc: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x005611c0: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x005611c4: ori $a2, $v0, 1
    if (v0 == 0) goto label_0x5611e4;                           // 0x005611c8: beqz $v0, 0x5611e4
    a0 = 7;                                                     // 0x005611cc: addiu $a0, $zero, 7
    at = 0x31 << 16;                                            // 0x005611d0: lui $at, 0x31
    a0 = g_00313850;  // Global at 0x00313850                   // 0x005611d4: lw $a0, 0x3850($at)
    func_00595470();  // 595470                                 // 0x005611d8: jal 0x595470
    a1 = v0;                                                    // 0x005611dc: move $a1, $v0
    a0 = 7;                                                     // 0x005611e0: addiu $a0, $zero, 7
label_0x5611e4:
    func_001b4680();  // 1b4680                                 // 0x005611e4: jal 0x1b4680
    /* nop */                                                   // 0x005611e8: nop 
label_0x5611ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005611ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005611f0: lq $s0, 0($sp)
    return;                                                     // 0x005611f4: jr $ra
    sp = sp + 0x20;                                             // 0x005611f8: addiu $sp, $sp, 0x20
}