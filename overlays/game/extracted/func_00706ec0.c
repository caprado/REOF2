void func_00706ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00706ec0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00706ec4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00706ec8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00706ecc: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xd20);  // Load float            // 0x00706ed0: lwc1 $f1, 0xd20($a0)
    s0 = a0;                                                    // 0x00706ed4: move $s0, $a0
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00706ed8: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00706edc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x00706ee0: swc1 $f0, -0x5e0c($gp)
    FPU_F1 = *(float*)((a0) + 0xd28);  // Load float            // 0x00706ee4: lwc1 $f1, 0xd28($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00706ee8: lwc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00706eec: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00706ef0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00706ef4: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00706ef8: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x00706efc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00706f00: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e14) = FPU_F0;  // Store float         // 0x00706f04: swc1 $f0, -0x5e14($gp)
    v1 = 4;                                                     // 0x00706f08: addiu $v1, $zero, 4
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00706f0c: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x7074a8;                          // 0x00706f10: beq $a0, $v1, 0x7074a8
    /* nop */                                                   // 0x00706f14: nop 
    v1 = 3;                                                     // 0x00706f18: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x70734c;                          // 0x00706f1c: beq $a0, $v1, 0x70734c
    /* nop */                                                   // 0x00706f20: nop 
    v1 = 2;                                                     // 0x00706f24: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7072c8;                          // 0x00706f28: beq $a0, $v1, 0x7072c8
    /* nop */                                                   // 0x00706f2c: nop 
    v1 = 1;                                                     // 0x00706f30: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x707250;                          // 0x00706f34: beq $a0, $v1, 0x707250
    /* nop */                                                   // 0x00706f38: nop 
    if (a0 == 0) goto label_0x706f4c;                           // 0x00706f3c: beqz $a0, 0x706f4c
    /* nop */                                                   // 0x00706f40: nop 
    goto label_0x707598;                                        // 0x00706f44: b 0x707598
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00706f48: lb $v0, 0xc9f($s0)
label_0x706f4c:
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x00706f4c: lwc1 $f1, -0x5e14($gp)
    v1 = 0x4220 << 16;                                          // 0x00706f50: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00706f54: mtc1 $v1, $f0
    /* nop */                                                   // 0x00706f58: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00706f5c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x706f74;                         // 0x00706f60: bc1f 0x706f74
    /* nop */                                                   // 0x00706f64: nop 
    v1 = 6;                                                     // 0x00706f68: addiu $v1, $zero, 6
    goto label_0x7075ec;                                        // 0x00706f6c: b 0x7075ec
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00706f70: sb $v1, 9($s0)
label_0x706f74:
    v0 = 0x4302 << 16;                                          // 0x00706f74: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00706f78: mtc1 $v0, $f0
    /* nop */                                                   // 0x00706f7c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00706f80: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x70714c;                         // 0x00706f84: bc1f 0x70714c
    a0 = s0;                                                    // 0x00706f88: move $a0, $s0
    func_007079f0();  // 7079f0                                 // 0x00706f8c: jal 0x7079f0
    a0 = s0;                                                    // 0x00706f90: move $a0, $s0
    a0 = v0 & 0xff;                                             // 0x00706f94: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x00706f98: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7070c4;                          // 0x00706f9c: beq $a0, $v1, 0x7070c4
    /* nop */                                                   // 0x00706fa0: nop 
    v0 = 1;                                                     // 0x00706fa4: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x707088;                          // 0x00706fa8: beq $a0, $v0, 0x707088
    v0 = 3;                                                     // 0x00706fac: addiu $v0, $zero, 3
    if (a0 == 0) goto label_0x706fc0;                           // 0x00706fb0: beqz $a0, 0x706fc0
    /* nop */                                                   // 0x00706fb4: nop 
    goto label_0x707594;                                        // 0x00706fb8: b 0x707594
    /* nop */                                                   // 0x00706fbc: nop 
label_0x706fc0:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00706fc0: sb $v1, 0xa($s0)
    at = 0 | 0x8001;                                            // 0x00706fc4: ori $at, $zero, 0x8001
    a2 = *(uint16_t*)((s0) + 0xac8);                            // 0x00706fc8: lhu $a2, 0xac8($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x00706fcc: lhu $a1, 0x92($s0)
    v0 = a2 - a1;                                               // 0x00706fd0: subu $v0, $a2, $a1
    a0 = v0 & 0xffff;                                           // 0x00706fd4: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x00706fd8: sltu $at, $a0, $at
    if (at != 0) goto label_0x706fec;                           // 0x00706fdc: bnez $at, 0x706fec
    /* nop */                                                   // 0x00706fe0: nop 
    v0 = 1 << 16;                                               // 0x00706fe4: lui $v0, 1
    a0 = v0 - a0;                                               // 0x00706fe8: subu $a0, $v0, $a0
label_0x706fec:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706fec: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00706ff0: addiu $v0, $zero, 0xb6
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x00706ff4: sltu $at, $a2, $a1
    v1 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00706ff8: mult $v1, $v1, $v0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00706ffc: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00707000: nop 
    /* nop */                                                   // 0x00707004: nop 
    a0 = lo;                                                    // 0x00707008: mflo $a0
    if (at == 0) goto label_0x70701c;                           // 0x0070700c: beqz $at, 0x70701c
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x00707010: sh $a0, 0xc($s0)
    v0 = 1 << 16;                                               // 0x00707014: lui $v0, 1
    a2 = a2 + v0;                                               // 0x00707018: addu $a2, $a2, $v0
label_0x70701c:
    a2 = a2 - a1;                                               // 0x0070701c: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x00707020: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x00707024: sltu $at, $a2, $at
    if (at != 0) goto label_0x707060;                           // 0x00707028: bnez $at, 0x707060
    v0 = 0x4120 << 16;                                          // 0x0070702c: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x00707030: lui $v0, 0x4120
    v1 = -v1;                                                   // 0x00707034: negu $v1, $v1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707038: mtc1 $v0, $f13
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x0070703c: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707040: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00707044: move $a0, $s0
    a1 = 6;                                                     // 0x00707048: addiu $a1, $zero, 6
    func_00708360();  // 708360                                 // 0x0070704c: jal 0x708360
    a2 = 0;                                                     // 0x00707050: move $a2, $zero
    goto label_0x707594;                                        // 0x00707054: b 0x707594
    /* nop */                                                   // 0x00707058: nop 
    v0 = 0x4120 << 16;                                          // 0x0070705c: lui $v0, 0x4120
label_0x707060:
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x00707060: sh $v1, 0x9a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707064: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00707068: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070706c: mtc1 $v0, $f13
    a1 = 7;                                                     // 0x00707070: addiu $a1, $zero, 7
    func_00708360();  // 708360                                 // 0x00707074: jal 0x708360
    a2 = 0;                                                     // 0x00707078: move $a2, $zero
    goto label_0x707594;                                        // 0x0070707c: b 0x707594
    /* nop */                                                   // 0x00707080: nop 
    v0 = 3;                                                     // 0x00707084: addiu $v0, $zero, 3
label_0x707088:
    a0 = s0;                                                    // 0x00707088: move $a0, $s0
    func_00708a10();  // 708a10                                 // 0x0070708c: jal 0x708a10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00707090: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x00707094: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x707594;                           // 0x00707098: bnez $v0, 0x707594
    /* nop */                                                   // 0x0070709c: nop 
    v0 = 0x4120 << 16;                                          // 0x007070a0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x007070a4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007070a8: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x007070ac: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007070b0: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x007070b4: jal 0x708360
    a2 = 0;                                                     // 0x007070b8: move $a2, $zero
    goto label_0x707594;                                        // 0x007070bc: b 0x707594
    /* nop */                                                   // 0x007070c0: nop 
label_0x7070c4:
    v0 = 4;                                                     // 0x007070c4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007070c8: sb $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xac8);                            // 0x007070cc: lhu $a0, 0xac8($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007070d0: lhu $v1, 0x92($s0)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x007070d4: sltu $at, $a0, $v1
    if (at == 0) goto label_0x7070e8;                           // 0x007070d8: beqz $at, 0x7070e8
    /* nop */                                                   // 0x007070dc: nop 
    v0 = 1 << 16;                                               // 0x007070e0: lui $v0, 1
    a0 = a0 + v0;                                               // 0x007070e4: addu $a0, $a0, $v0
label_0x7070e8:
    a0 = a0 - v1;                                               // 0x007070e8: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x007070ec: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007070f0: sltu $at, $a0, $at
    if (at != 0) goto label_0x707114;                           // 0x007070f4: bnez $at, 0x707114
    /* nop */                                                   // 0x007070f8: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007070fc: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00707100: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00707104: mult $v0, $v1, $v0
    v0 = -v0;                                                   // 0x00707108: negu $v0, $v0
    goto label_0x707124;                                        // 0x0070710c: b 0x707124
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00707110: sh $v0, 0x9a($s0)
label_0x707114:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707114: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x00707118: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0070711c: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00707120: sh $v0, 0x9a($s0)
label_0x707124:
    v0 = 0x4120 << 16;                                          // 0x00707124: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00707128: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070712c: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00707130: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707134: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00707138: jal 0x708360
    a2 = 0;                                                     // 0x0070713c: move $a2, $zero
    goto label_0x707594;                                        // 0x00707140: b 0x707594
    /* nop */                                                   // 0x00707144: nop 
    a0 = s0;                                                    // 0x00707148: move $a0, $s0
label_0x70714c:
    a1 = s0 + 0xd20;                                            // 0x0070714c: addiu $a1, $s0, 0xd20
    func_00613cf0();  // 613cf0                                 // 0x00707150: jal 0x613cf0
    a2 = 0x6aa4;                                                // 0x00707154: addiu $a2, $zero, 0x6aa4
    if (v0 == 0) goto label_0x7071a0;                           // 0x00707158: beqz $v0, 0x7071a0
    /* nop */                                                   // 0x0070715c: nop 
    v0 = 3;                                                     // 0x00707160: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00707164: move $a0, $s0
    func_00708a10();  // 708a10                                 // 0x00707168: jal 0x708a10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070716c: sb $v0, 0xa($s0)
    v0 = v0 & 0xff;                                             // 0x00707170: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x707594;                           // 0x00707174: bnez $v0, 0x707594
    /* nop */                                                   // 0x00707178: nop 
    v0 = 0x4120 << 16;                                          // 0x0070717c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00707180: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707184: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00707188: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070718c: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00707190: jal 0x708360
    a2 = 0;                                                     // 0x00707194: move $a2, $zero
    goto label_0x707594;                                        // 0x00707198: b 0x707594
    /* nop */                                                   // 0x0070719c: nop 
label_0x7071a0:
    v0 = 1;                                                     // 0x007071a0: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x007071a4: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007071a8: sb $v0, 0xa($s0)
    func_00349ed0();  // 349ed0                                 // 0x007071ac: jal 0x349ed0
    a1 = s0 + 0xd20;                                            // 0x007071b0: addiu $a1, $s0, 0xd20
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007071b4: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x007071b8: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x007071bc: sltu $at, $a0, $v1
    if (at == 0) goto label_0x7071d0;                           // 0x007071c0: beqz $at, 0x7071d0
    /* nop */                                                   // 0x007071c4: nop 
    v0 = 1 << 16;                                               // 0x007071c8: lui $v0, 1
    a0 = a0 + v0;                                               // 0x007071cc: addu $a0, $a0, $v0
label_0x7071d0:
    a0 = a0 - v1;                                               // 0x007071d0: subu $a0, $a0, $v1
    at = 0 | 0x8001;                                            // 0x007071d4: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x007071d8: sltu $at, $a0, $at
    if (at != 0) goto label_0x70721c;                           // 0x007071dc: bnez $at, 0x70721c
    /* nop */                                                   // 0x007071e0: nop 
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007071e4: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x007071e8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007071ec: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x007071f0: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007071f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007071f8: move $a0, $s0
    a1 = 6;                                                     // 0x007071fc: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x00707200: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x00707204: mult $v0, $a3, $v1
    v0 = -v0;                                                   // 0x00707208: negu $v0, $v0
    func_00708360();  // 708360                                 // 0x0070720c: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00707210: sh $v0, 0x9a($s0)
    goto label_0x707248;                                        // 0x00707214: b 0x707248
    /* nop */                                                   // 0x00707218: nop 
label_0x70721c:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070721c: lbu $a3, -0x5f20($gp)
    v0 = 0x4120 << 16;                                          // 0x00707220: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707224: mtc1 $v0, $f13
    v1 = 0xb6;                                                  // 0x00707228: addiu $v1, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070722c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00707230: move $a0, $s0
    a1 = 7;                                                     // 0x00707234: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x00707238: move $a2, $zero
    v0 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x0070723c: mult $v0, $a3, $v1
    func_00708360();  // 708360                                 // 0x00707240: jal 0x708360
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x00707244: sh $v0, 0x9a($s0)
label_0x707248:
    goto label_0x7075f0;                                        // 0x00707248: b 0x7075f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070724c: ld $ra, 0x20($sp)
label_0x707250:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00707250: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00707254: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00707258: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0070725c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00707260: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00707264: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00707268: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0070726c: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00707270: jal 0x55eb00
    a0 = s0;                                                    // 0x00707274: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00707278: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x0070727c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00707280: lh $v0, 0x9a($s0)
    a1 = s0 + 0xd20;                                            // 0x00707284: addiu $a1, $s0, 0xd20
    a2 = 0x71c;                                                 // 0x00707288: addiu $a2, $zero, 0x71c
    v0 = v1 + v0;                                               // 0x0070728c: addu $v0, $v1, $v0
    func_00613cf0();  // 613cf0                                 // 0x00707290: jal 0x613cf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00707294: sh $v0, 0x92($s0)
    if (v0 == 0) goto label_0x7075ec;                           // 0x00707298: beqz $v0, 0x7075ec
    /* nop */                                                   // 0x0070729c: nop 
    v0 = 0x4120 << 16;                                          // 0x007072a0: lui $v0, 0x4120
    a1 = 3;                                                     // 0x007072a4: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007072a8: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x007072ac: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007072b0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x007072b4: move $a0, $s0
    func_00708360();  // 708360                                 // 0x007072b8: jal 0x708360
    a2 = 0;                                                     // 0x007072bc: move $a2, $zero
    goto label_0x7075ec;                                        // 0x007072c0: b 0x7075ec
    /* nop */                                                   // 0x007072c4: nop 
label_0x7072c8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007072c8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007072cc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007072d0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007072d4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007072d8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007072dc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007072e0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007072e4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007072e8: jal 0x55eb00
    a0 = s0;                                                    // 0x007072ec: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007072f0: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x007072f4: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x007072f8: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007072fc: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00707300: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00707304: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00707308: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070730c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00707310: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x7075ec;                            // 0x00707314: bgtz $v1, 0x7075ec
    /* nop */                                                   // 0x00707318: nop 
    v0 = 0x4120 << 16;                                          // 0x0070731c: lui $v0, 0x4120
    a1 = 3;                                                     // 0x00707320: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707324: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x00707328: sb $a1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070732c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00707330: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00707334: lw $v0, 0xac8($s0)
    a2 = 0;                                                     // 0x00707338: move $a2, $zero
    func_00708360();  // 708360                                 // 0x0070733c: jal 0x708360
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00707340: sh $v0, 0x92($s0)
    goto label_0x7075ec;                                        // 0x00707344: b 0x7075ec
    /* nop */                                                   // 0x00707348: nop 
label_0x70734c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0070734c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00707350: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00707354: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00707358: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0070735c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00707360: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00707364: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00707368: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0070736c: jal 0x55eb00
    a0 = s0;                                                    // 0x00707370: move $a0, $s0
    a2 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00707374: lhu $a2, 0x1f2($s0)
    v1 = *(uint16_t*)((s0) + 0x212);                            // 0x00707378: lhu $v1, 0x212($s0)
    if (a2 == v1) goto label_0x7073b4;                          // 0x0070737c: beq $a2, $v1, 0x7073b4
    /* nop */                                                   // 0x00707380: nop 
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00707384: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x00707388: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070738c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x7073b4;                          // 0x00707390: bc1t 0x7073b4
    /* nop */                                                   // 0x00707394: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x00707398: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x0070739c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007073a0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x007073a4: move $a0, $s0
    a1 = 3;                                                     // 0x007073a8: addiu $a1, $zero, 3
    func_00708360();  // 708360                                 // 0x007073ac: jal 0x708360
    a2 = 0;                                                     // 0x007073b0: move $a2, $zero
label_0x7073b4:
    FPU_F2 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007073b4: lwc1 $f2, -0x5e14($gp)
    v1 = 0x4220 << 16;                                          // 0x007073b8: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007073bc: mtc1 $v1, $f1
    /* nop */                                                   // 0x007073c0: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x007073c4: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x7073e4;                         // 0x007073c8: bc1f 0x7073e4
    /* nop */                                                   // 0x007073cc: nop 
    v1 = 6;                                                     // 0x007073d0: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x007073d4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007073d8: sb $zero, 0xa($s0)
    goto label_0x7075ec;                                        // 0x007073dc: b 0x7075ec
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007073e0: sb $zero, 0xb($s0)
label_0x7073e4:
    v0 = 0x437a << 16;                                          // 0x007073e4: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007073e8: mtc1 $v0, $f0
    /* nop */                                                   // 0x007073ec: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x007073f0: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x707594;                         // 0x007073f4: bc1f 0x707594
    /* nop */                                                   // 0x007073f8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x007073fc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00707400: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00707404: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00707408: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x96) = v0;                             // 0x0070740c: sh $v0, 0x96($s0)
    FPU_F0 = *(float*)((gp) + -0x5e14);  // Load float          // 0x00707410: lwc1 $f0, -0x5e14($gp)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00707414: lw $v1, 0xac8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00707418: lh $v0, 0x92($s0)
    FPU_F12 = FPU_F0 - FPU_F1;                                  // 0x0070741c: sub.s $f12, $f0, $f1
    v0 = v1 - v0;                                               // 0x00707420: subu $v0, $v1, $v0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00707424: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00707428: dsra32 $s1, $s1, 0x10
    func_00111560();  // 111560                                 // 0x0070742c: jal 0x111560
    *(float*)((gp) + -0x5e14) = FPU_F12;  // Store float        // 0x00707430: swc1 $f12, -0x5e14($gp)
    a1 = g_00249108;  // Global at 0x00249108 (gp-0x7fe8)       // 0x00707434: ld $a1, -0x7fe8($gp)
    func_00111ce0();  // 111ce0                                 // 0x00707438: jal 0x111ce0
    a0 = v0;                                                    // 0x0070743c: move $a0, $v0
    func_00112118();  // 112118                                 // 0x00707440: jal 0x112118
    a0 = v0;                                                    // 0x00707444: move $a0, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707448: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x707464;                            // 0x0070744c: bltz $v0, 0x707464
    v1 = (unsigned)v0 >> 1;                                     // 0x00707450: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00707454: mtc1 $v0, $f1
    goto label_0x70747c;                                        // 0x00707458: b 0x70747c
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0070745c: cvt.s.w $f1, $f1
    v1 = (unsigned)v0 >> 1;                                     // 0x00707460: srl $v1, $v0, 1
label_0x707464:
    v0 = v0 & 1;                                                // 0x00707464: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00707468: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0070746c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00707470: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00707474: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00707478: add.s $f1, $f1, $f1
label_0x70747c:
    /* nop */                                                   // 0x0070747c: nop 
    /* nop */                                                   // 0x00707480: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00707484: div.s $f0, $f0, $f1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x00707488: mtc1 $s1, $f1
    /* nop */                                                   // 0x0070748c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00707490: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00707494: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00707498: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070749c: mfc1 $v0, $f0
    goto label_0x707594;                                        // 0x007074a0: b 0x707594
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x007074a4: sh $v0, 0x9a($s0)
label_0x7074a8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007074a8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007074ac: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007074b0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007074b4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007074b8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007074bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007074c0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007074c4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007074c8: jal 0x55eb00
    a0 = s0;                                                    // 0x007074cc: move $a0, $s0
    FPU_F1 = *(float*)((gp) + -0x5e14);  // Load float          // 0x007074d0: lwc1 $f1, -0x5e14($gp)
    v1 = 1;                                                     // 0x007074d4: addiu $v1, $zero, 1
    g_0024b2d8 = v1;  // Global at 0x0024b2d8 (gp-0x5e18)       // 0x007074d8: sb $v1, -0x5e18($gp)
    v1 = 0x4220 << 16;                                          // 0x007074dc: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007074e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x007074e4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007074e8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x70750c;                         // 0x007074ec: bc1f 0x70750c
    /* nop */                                                   // 0x007074f0: nop 
    a0 = 6;                                                     // 0x007074f4: addiu $a0, $zero, 6
    v1 = 0xff;                                                  // 0x007074f8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x007074fc: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00707500: sb $v1, 0xa($s0)
    goto label_0x7075ec;                                        // 0x00707504: b 0x7075ec
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00707508: sb $zero, 0xb($s0)
label_0x70750c:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070750c: lh $v1, 0x92($s0)
    a0 = s0 + 0xd20;                                            // 0x00707510: addiu $a0, $s0, 0xd20
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x00707514: lh $v0, 0x9a($s0)
    a1 = s0 + 0x38;                                             // 0x00707518: addiu $a1, $s0, 0x38
    v0 = v1 + v0;                                               // 0x0070751c: addu $v0, $v1, $v0
    func_00349ed0();  // 349ed0                                 // 0x00707520: jal 0x349ed0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00707524: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x00707528: sh $v0, 0xbf4($s0)
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x0070752c: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x707564;                           // 0x00707530: beqz $v0, 0x707564
    /* nop */                                                   // 0x00707534: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x00707538: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x0070753c: move $a0, $s0
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00707540: lh $t1, 0x96($s0)
    a1 = s0 + 0xd20;                                            // 0x00707544: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x00707548: addiu $a3, $zero, 0xe38
    func_00613f90();  // 613f90                                 // 0x0070754c: jal 0x613f90
    t0 = 0;                                                     // 0x00707550: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x00707554: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00707558: addu $v1, $v1, $v0
    goto label_0x70758c;                                        // 0x0070755c: b 0x70758c
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00707560: sh $v1, 0x96($s0)
label_0x707564:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00707564: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00707568: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x0070756c: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x00707570: addiu $a1, $s0, 0xd20
    t1 = *(int16_t*)((s0) + 0x96);                              // 0x00707574: lh $t1, 0x96($s0)
    func_00613f90();  // 613f90                                 // 0x00707578: jal 0x613f90
    a3 = 0x6aa4;                                                // 0x0070757c: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x00707580: lh $v1, 0x96($s0)
    v1 = v1 + v0;                                               // 0x00707584: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x96) = v1;                             // 0x00707588: sh $v1, 0x96($s0)
label_0x70758c:
    goto label_0x7075ec;                                        // 0x0070758c: b 0x7075ec
    /* nop */                                                   // 0x00707590: nop 
label_0x707594:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00707594: lb $v0, 0xc9f($s0)
label_0x707598:
    if (v0 == 0) goto label_0x7075c8;                           // 0x00707598: beqz $v0, 0x7075c8
    /* nop */                                                   // 0x0070759c: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x007075a0: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x007075a4: move $a0, $s0
    a1 = s0 + 0xd20;                                            // 0x007075a8: addiu $a1, $s0, 0xd20
    a3 = 0xe38;                                                 // 0x007075ac: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x007075b0: jal 0x613e30
    t0 = 0;                                                     // 0x007075b4: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007075b8: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007075bc: addu $v1, $v1, $v0
    goto label_0x7075ec;                                        // 0x007075c0: b 0x7075ec
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007075c4: sh $v1, 0x92($s0)
label_0x7075c8:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x007075c8: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x007075cc: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x007075d0: lb $t0, 0xca0($s0)
    a1 = s0 + 0xd20;                                            // 0x007075d4: addiu $a1, $s0, 0xd20
    func_00613e30();  // 613e30                                 // 0x007075d8: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x007075dc: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007075e0: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x007075e4: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007075e8: sh $v1, 0x92($s0)
label_0x7075ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007075ec: ld $ra, 0x20($sp)
label_0x7075f0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007075f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007075f4: lq $s0, 0($sp)
    return;                                                     // 0x007075f8: jr $ra
    sp = sp + 0x30;                                             // 0x007075fc: addiu $sp, $sp, 0x30
}