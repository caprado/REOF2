void func_00561b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00561b30: addiu $sp, $sp, -0x20
    at = 6 << 16;                                               // 0x00561b34: lui $at, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561b38: sd $ra, 0x10($sp)
    at = 0x00068e89;  // at | 0x8e89                            // 0x00561b3c: ori $at, $at, 0x8e89
    *(vec128_t*)(sp) = s0;                                      // 0x00561b40: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x00561b44: move $a1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561b48: lw $v0, -0x5d98($gp)
    a2 = 0x100;                                                 // 0x00561b4c: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x00561b50: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561b54: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561b58: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00561b5c: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00561b60: ori $at, $at, 0xf97c
    a1 = 0;                                                     // 0x00561b64: move $a1, $zero
    a2 = 4;                                                     // 0x00561b68: addiu $a2, $zero, 4
    func_00107c70();  // 107c70                                 // 0x00561b6c: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561b70: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561b74: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561b78: lui $at, 6
    at = 0x00068dd8;  // at | 0x8dd8                            // 0x00561b7c: ori $at, $at, 0x8dd8
    a1 = 0;                                                     // 0x00561b80: move $a1, $zero
    a2 = 0x50;                                                  // 0x00561b84: addiu $a2, $zero, 0x50
    func_00107c70();  // 107c70                                 // 0x00561b88: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561b8c: addu $a0, $v0, $at
    func_00561eb0();  // 561eb0                                 // 0x00561b90: jal 0x561eb0
    /* nop */                                                   // 0x00561b94: nop 
    func_00561d30();  // 561d30                                 // 0x00561b98: jal 0x561d30
    /* nop */                                                   // 0x00561b9c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561ba0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561ba4: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00561ba8: ori $at, $at, 0xdd0
    a1 = 0;                                                     // 0x00561bac: move $a1, $zero
    a2 = 0 | 0x8000;                                            // 0x00561bb0: ori $a2, $zero, 0x8000
    func_00107c70();  // 107c70                                 // 0x00561bb4: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561bb8: addu $a0, $v0, $at
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561bbc: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561bc0: lui $at, 6
    at = 0x00060dd0;  // at | 0xdd0                             // 0x00561bc4: ori $at, $at, 0xdd0
    s0 = 2;                                                     // 0x00561bc8: daddiu $s0, $zero, 2
    v0 = v1 + at;                                               // 0x00561bcc: addu $v0, $v1, $at
    at = 7 << 16;                                               // 0x00561bd0: lui $at, 7
    at = v1 + at;                                               // 0x00561bd4: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00561bd8: sw $v0, -0x722c($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561bdc: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561be0: lui $at, 6
    at = v0 + at;                                               // 0x00561be4: addu $at, $v0, $at
    *(uint8_t*)((at) + 0xdd0) = 0;                              // 0x00561be8: sb $zero, 0xdd0($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561bec: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561bf0: lui $at, 7
    at = v1 + at;                                               // 0x00561bf4: addu $at, $v1, $at
    v0 = *(int32_t*)((at) + -0x722c);                           // 0x00561bf8: lw $v0, -0x722c($at)
    at = 7 << 16;                                               // 0x00561bfc: lui $at, 7
    v0 = v0 + 1;                                                // 0x00561c00: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x00561c04: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x722c) = v0;                          // 0x00561c08: sw $v0, -0x722c($at)
label_0x561c0c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561c0c: lw $v0, -0x5d98($gp)
    v1 = s0 & 0xffff;                                           // 0x00561c10: andi $v1, $s0, 0xffff
    v1 = v1 << 3;                                               // 0x00561c14: sll $v1, $v1, 3
    at = 6 << 16;                                               // 0x00561c18: lui $at, 6
    at = 0x00068f94;  // at | 0x8f94                            // 0x00561c1c: ori $at, $at, 0x8f94
    a1 = 0;                                                     // 0x00561c20: move $a1, $zero
    a2 = 8;                                                     // 0x00561c24: addiu $a2, $zero, 8
    v0 = v0 + v1;                                               // 0x00561c28: addu $v0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x00561c2c: jal 0x107c70
    a0 = v0 + at;                                               // 0x00561c30: addu $a0, $v0, $at
    v0 = s0 + 1;                                                // 0x00561c34: addiu $v0, $s0, 1
    s0 = v0 & 0xffff;                                           // 0x00561c38: andi $s0, $v0, 0xffff
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x00561c3c: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x561c0c;                           // 0x00561c40: bnez $v0, 0x561c0c
    a0 = 0x5f << 16;                                            // 0x00561c44: lui $a0, 0x5f
    func_00570660();  // 570660                                 // 0x00561c48: jal 0x570660
    a0 = 0x005f1860;  // a0 + 0x1860                            // 0x00561c4c: addiu $a0, $a0, 0x1860
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c50: lw $v0, -0x5d94($gp)
    t0 = 0x1e;                                                  // 0x00561c54: addiu $t0, $zero, 0x1e
    a3 = 0x248;                                                 // 0x00561c58: addiu $a3, $zero, 0x248
    a2 = 0x17c;                                                 // 0x00561c5c: addiu $a2, $zero, 0x17c
    v1 = -1;                                                    // 0x00561c60: addiu $v1, $zero, -1
    at = 7 << 16;                                               // 0x00561c64: lui $at, 7
    a0 = 0x60;                                                  // 0x00561c68: addiu $a0, $zero, 0x60
    a1 = 0xff00 << 16;                                          // 0x00561c6c: lui $a1, 0xff00
    *(uint8_t*)((v0) + 0x38) = t0;                              // 0x00561c70: sb $t0, 0x38($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c74: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x2d) = 0;                               // 0x00561c78: sb $zero, 0x2d($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c7c: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x00561c80: sb $zero, 0x2a($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c84: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x2b) = 0;                               // 0x00561c88: sb $zero, 0x2b($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c8c: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00561c90: sw $zero, 4($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c94: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x00561c98: sw $zero, 8($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561c9c: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 0xc) = a3;                              // 0x00561ca0: sw $a3, 0xc($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561ca4: lw $v0, -0x5d94($gp)
    *(uint32_t*)((v0) + 0x10) = a2;                             // 0x00561ca8: sw $a2, 0x10($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561cac: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 0x35) = v1;                              // 0x00561cb0: sb $v1, 0x35($v0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561cb4: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00561cb8: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x7188) = 0;                           // 0x00561cbc: sh $zero, -0x7188($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561cc0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00561cc4: lui $at, 6
    at = v0 + at;                                               // 0x00561cc8: addu $at, $v0, $at
    func_005751c0();  // 5751c0                                 // 0x00561ccc: jal 0x5751c0
    *(uint8_t*)((at) + 0xdcf) = 0;                              // 0x00561cd0: sb $zero, 0xdcf($at)
    a0 = 0x5f;                                                  // 0x00561cd4: addiu $a0, $zero, 0x5f
    func_005751c0();  // 5751c0                                 // 0x00561cd8: jal 0x5751c0
    a1 = 5;                                                     // 0x00561cdc: addiu $a1, $zero, 5
    a0 = 0x5e;                                                  // 0x00561ce0: addiu $a0, $zero, 0x5e
    func_005751c0();  // 5751c0                                 // 0x00561ce4: jal 0x5751c0
    a1 = 1;                                                     // 0x00561ce8: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x00561cec: addiu $a0, $zero, 0x63
    func_005751c0();  // 5751c0                                 // 0x00561cf0: jal 0x5751c0
    a1 = 1 << 16;                                               // 0x00561cf4: lui $a1, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561cf8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561cfc: lq $s0, 0($sp)
    return;                                                     // 0x00561d00: jr $ra
    sp = sp + 0x20;                                             // 0x00561d04: addiu $sp, $sp, 0x20
}