void func_007def00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007def00: addiu $sp, $sp, -0x20
    t0 = 3;                                                     // 0x007def04: addiu $t0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007def08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007def0c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007def10: lbu $v1, 0x101a($a0)
    if (v1 == t0) goto label_0x7df06c;                          // 0x007def14: beq $v1, $t0, 0x7df06c
    s0 = a0;                                                    // 0x007def18: move $s0, $a0
    a1 = 2;                                                     // 0x007def1c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x7df054;                          // 0x007def20: beq $v1, $a1, 0x7df054
    v0 = 1;                                                     // 0x007def24: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7df03c;                          // 0x007def28: beq $v1, $v0, 0x7df03c
    a1 = 0x10;                                                  // 0x007def2c: addiu $a1, $zero, 0x10
    if (v1 == 0) goto label_0x7def40;                           // 0x007def30: beqz $v1, 0x7def40
    /* nop */                                                   // 0x007def34: nop 
    goto label_0x7df084;                                        // 0x007def38: b 0x7df084
    /* nop */                                                   // 0x007def3c: nop 
label_0x7def40:
    v0 = v1 + 1;                                                // 0x007def40: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007def44: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007def48: sb $v0, 0x101a($s0)
    a1 = 0x5a;                                                  // 0x007def4c: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007def50: sb $zero, 0x101b($s0)
    a2 = 0xb4;                                                  // 0x007def54: addiu $a2, $zero, 0xb4
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007def58: lbu $a3, 0x37ac($at)
    a0 = 0x384;                                                 // 0x007def5c: addiu $a0, $zero, 0x384
    v1 = 0x708;                                                 // 0x007def60: addiu $v1, $zero, 0x708
    v0 = 4;                                                     // 0x007def64: addiu $v0, $zero, 4
    if (a3 == 0) a1 = a2;                                       // 0x007def68: movz $a1, $a2, $a3
    at = 0x31 << 16;                                            // 0x007def6c: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007def70: sh $a1, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007def74: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x007def78: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0x105c) = a0;                           // 0x007def7c: sh $a0, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007def80: sh $zero, 0x1060($s0)
    v1 = *(uint16_t*)((s0) + 0x1012);                           // 0x007def84: lhu $v1, 0x1012($s0)
    if (v1 == v0) goto label_0x7defa0;                          // 0x007def88: beq $v1, $v0, 0x7defa0
    a0 = 1;                                                     // 0x007def8c: addiu $a0, $zero, 1
    if (v1 == t0) goto label_0x7defa0;                          // 0x007def90: beq $v1, $t0, 0x7defa0
    /* nop */                                                   // 0x007def94: nop 
    goto label_0x7df024;                                        // 0x007def98: b 0x7df024
    *(uint8_t*)((s0) + 0x101a) = t0;                            // 0x007def9c: sb $t0, 0x101a($s0)
label_0x7defa0:
    func_001ae5c0();  // 1ae5c0                                 // 0x007defa0: jal 0x1ae5c0
    /* nop */                                                   // 0x007defa4: nop 
    v1 = v0 & 0xffff;                                           // 0x007defa8: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007defac: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007defb0: div $zero, $v1, $v0
    /* nop */                                                   // 0x007defb4: nop 
    /* nop */                                                   // 0x007defb8: nop 
    v0 = hi;                                                    // 0x007defbc: mfhi $v0
    at = (v0 < 0x32) ? 1 : 0;                                   // 0x007defc0: slti $at, $v0, 0x32
    if (at == 0) goto label_0x7defd8;                           // 0x007defc4: beqz $at, 0x7defd8
    a0 = 1;                                                     // 0x007defc8: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x007defcc: addiu $v0, $zero, 1
    goto label_0x7df08c;                                        // 0x007defd0: b 0x7df08c
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007defd4: sb $v0, 0x101a($s0)
label_0x7defd8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007defd8: jal 0x1ae5c0
    /* nop */                                                   // 0x007defdc: nop 
    v1 = v0 & 0xffff;                                           // 0x007defe0: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007defe4: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007defe8: div $zero, $v1, $v0
    /* nop */                                                   // 0x007defec: nop 
    /* nop */                                                   // 0x007deff0: nop 
    v0 = hi;                                                    // 0x007deff4: mfhi $v0
    at = (v0 < 0x50) ? 1 : 0;                                   // 0x007deff8: slti $at, $v0, 0x50
    if (at == 0) goto label_0x7df010;                           // 0x007deffc: beqz $at, 0x7df010
    v1 = 4;                                                     // 0x007df000: addiu $v1, $zero, 4
    v0 = 2;                                                     // 0x007df004: addiu $v0, $zero, 2
    goto label_0x7df08c;                                        // 0x007df008: b 0x7df08c
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df00c: sb $v0, 0x101a($s0)
label_0x7df010:
    v0 = 0xa0;                                                  // 0x007df010: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007df014: sb $v1, 0x1057($s0)
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007df018: sb $v0, 0x1019($s0)
    goto label_0x7df08c;                                        // 0x007df01c: b 0x7df08c
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007df020: sb $zero, 0x101a($s0)
label_0x7df024:
    at = 0x31 << 16;                                            // 0x007df024: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x007df028: lbu $v1, 0x37ac($at)
    v0 = 0x5a;                                                  // 0x007df02c: addiu $v0, $zero, 0x5a
    if (v1 == 0) v0 = a2;                                       // 0x007df030: movz $v0, $a2, $v1
    goto label_0x7df08c;                                        // 0x007df034: b 0x7df08c
    *(uint16_t*)((s0) + 0x1060) = v0;                           // 0x007df038: sh $v0, 0x1060($s0)
label_0x7df03c:
    func_007e2120();  // 7e2120                                 // 0x007df03c: jal 0x7e2120
    /* nop */                                                   // 0x007df040: nop 
    if (v0 == 0) goto label_0x7df08c;                           // 0x007df044: beqz $v0, 0x7df08c
    /* nop */                                                   // 0x007df048: nop 
    goto label_0x7df0e8;                                        // 0x007df04c: b 0x7df0e8
    v0 = 1;                                                     // 0x007df050: addiu $v0, $zero, 1
label_0x7df054:
    func_007e2140();  // 7e2140                                 // 0x007df054: jal 0x7e2140
    /* nop */                                                   // 0x007df058: nop 
    if (v0 == 0) goto label_0x7df08c;                           // 0x007df05c: beqz $v0, 0x7df08c
    /* nop */                                                   // 0x007df060: nop 
    goto label_0x7df0e8;                                        // 0x007df064: b 0x7df0e8
    v0 = 1;                                                     // 0x007df068: addiu $v0, $zero, 1
label_0x7df06c:
    func_007e2120();  // 7e2120                                 // 0x007df06c: jal 0x7e2120
    a1 = 0xc;                                                   // 0x007df070: addiu $a1, $zero, 0xc
    if (v0 == 0) goto label_0x7df08c;                           // 0x007df074: beqz $v0, 0x7df08c
    /* nop */                                                   // 0x007df078: nop 
    goto label_0x7df0e8;                                        // 0x007df07c: b 0x7df0e8
    v0 = 1;                                                     // 0x007df080: addiu $v0, $zero, 1
label_0x7df084:
    goto label_0x7df0ec;                                        // 0x007df084: b 0x7df0ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df088: ld $ra, 0x10($sp)
label_0x7df08c:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df08c: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df0e8;                           // 0x007df090: blez $v0, 0x7df0e8
    v0 = 0;                                                     // 0x007df094: move $v0, $zero
    a0 = s0;                                                    // 0x007df098: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df09c: jal 0x7e3080
    a1 = 0;                                                     // 0x007df0a0: move $a1, $zero
    if (v0 == 0) goto label_0x7df0e4;                           // 0x007df0a4: beqz $v0, 0x7df0e4
    a0 = s0;                                                    // 0x007df0a8: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df0ac: jal 0x7e2110
    a1 = 2;                                                     // 0x007df0b0: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df0c4;                           // 0x007df0b4: beqz $v0, 0x7df0c4
    /* nop */                                                   // 0x007df0b8: nop 
    goto label_0x7df0e8;                                        // 0x007df0bc: b 0x7df0e8
    v0 = 0;                                                     // 0x007df0c0: move $v0, $zero
label_0x7df0c4:
    v0 = 0xef3 << 16;                                           // 0x007df0c4: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007df0c8: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df0cc: jal 0x7e1bf0
    a1 = 0x0ef31004;  // v0 | 0x1004                            // 0x007df0d0: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7df0e4;                           // 0x007df0d4: beqz $v0, 0x7df0e4
    /* nop */                                                   // 0x007df0d8: nop 
    goto label_0x7df0e8;                                        // 0x007df0dc: b 0x7df0e8
    v0 = 1;                                                     // 0x007df0e0: addiu $v0, $zero, 1
label_0x7df0e4:
    v0 = 0;                                                     // 0x007df0e4: move $v0, $zero
label_0x7df0e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df0e8: ld $ra, 0x10($sp)
label_0x7df0ec:
    s0 = *(vec128_t*)(sp);                                      // 0x007df0ec: lq $s0, 0($sp)
    return;                                                     // 0x007df0f0: jr $ra
    sp = sp + 0x20;                                             // 0x007df0f4: addiu $sp, $sp, 0x20
}