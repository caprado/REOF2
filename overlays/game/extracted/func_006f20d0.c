void func_006f20d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f20d0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006f20d4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f20d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f20dc: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006f20e0: lbu $a3, 0xa($a0)
    if (a3 == v1) goto label_0x6f2184;                          // 0x006f20e4: beq $a3, $v1, 0x6f2184
    s0 = a0;                                                    // 0x006f20e8: move $s0, $a0
    v1 = 2;                                                     // 0x006f20ec: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x6f215c;                          // 0x006f20f0: beq $a3, $v1, 0x6f215c
    a1 = 1;                                                     // 0x006f20f4: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x6f2128;                          // 0x006f20f8: beq $a3, $a1, 0x6f2128
    at = 0x49 << 16;                                            // 0x006f20fc: lui $at, 0x49
    if (a3 == 0) goto label_0x6f2110;                           // 0x006f2100: beqz $a3, 0x6f2110
    /* nop */                                                   // 0x006f2104: nop 
    goto label_0x6f21c0;                                        // 0x006f2108: b 0x6f21c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f210c: ld $ra, 0x10($sp)
label_0x6f2110:
    v0 = a3 + 1;                                                // 0x006f2110: addiu $v0, $a3, 1
    a1 = 0;                                                     // 0x006f2114: move $a1, $zero
    func_006f21e0();  // 6f21e0                                 // 0x006f2118: jal 0x6f21e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f211c: sb $v0, 0xa($s0)
    goto label_0x6f21bc;                                        // 0x006f2120: b 0x6f21bc
    /* nop */                                                   // 0x006f2124: nop 
label_0x6f2128:
    v1 = 0x20 << 16;                                            // 0x006f2128: lui $v1, 0x20
    a2 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f212c: lw $a2, -8($at)
    v1 = a2 & v1;                                               // 0x006f2130: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x6f21bc;                           // 0x006f2134: beqz $v1, 0x6f21bc
    /* nop */                                                   // 0x006f2138: nop 
    v0 = a3 + 1;                                                // 0x006f213c: addiu $v0, $a3, 1
    func_006f21e0();  // 6f21e0                                 // 0x006f2140: jal 0x6f21e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f2144: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006f2148: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x006f214c: jal 0x5b29c0
    a1 = 0;                                                     // 0x006f2150: move $a1, $zero
    goto label_0x6f21bc;                                        // 0x006f2154: b 0x6f21bc
    /* nop */                                                   // 0x006f2158: nop 
label_0x6f215c:
    v0 = 0x3f80 << 16;                                          // 0x006f215c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f2160: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f2164: jal 0x55eb00
    /* nop */                                                   // 0x006f2168: nop 
    if (v0 == 0) goto label_0x6f21bc;                           // 0x006f216c: beqz $v0, 0x6f21bc
    /* nop */                                                   // 0x006f2170: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f2174: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006f2178: addiu $v1, $v1, 1
    goto label_0x6f21bc;                                        // 0x006f217c: b 0x6f21bc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f2180: sb $v1, 0xa($s0)
label_0x6f2184:
    v1 = *(uint8_t*)((s0) + 0xce7);                             // 0x006f2184: lbu $v1, 0xce7($s0)
    at = (v1 < 8) ? 1 : 0;                                      // 0x006f2188: slti $at, $v1, 8
    if (at == 0) goto label_0x6f21b4;                           // 0x006f218c: beqz $at, 0x6f21b4
    a0 = 0xff;                                                  // 0x006f2190: addiu $a0, $zero, 0xff
    v1 = 4;                                                     // 0x006f2194: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0xce7) = a0;                             // 0x006f2198: sb $a0, 0xce7($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006f219c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f21a0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f21a4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f21a8: sb $zero, 0xa($s0)
    goto label_0x6f21bc;                                        // 0x006f21ac: b 0x6f21bc
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f21b0: sb $zero, 0xb($s0)
label_0x6f21b4:
    v1 = v1 + -8;                                               // 0x006f21b4: addiu $v1, $v1, -8
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x006f21b8: sb $v1, 0xce7($s0)
label_0x6f21bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f21bc: ld $ra, 0x10($sp)
label_0x6f21c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006f21c0: lq $s0, 0($sp)
    return;                                                     // 0x006f21c4: jr $ra
    sp = sp + 0x20;                                             // 0x006f21c8: addiu $sp, $sp, 0x20
}