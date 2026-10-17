void func_0070b170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b170: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x0070b174: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070b178: sd $ra, 0x10($sp)
    v0 = 0x1a;                                                  // 0x0070b17c: addiu $v0, $zero, 0x1a
    *(vec128_t*)(sp) = s0;                                      // 0x0070b180: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0070b184: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x70b27c;                          // 0x0070b188: beq $v1, $v0, 0x70b27c
    s0 = a0;                                                    // 0x0070b18c: move $s0, $a0
    v0 = 0x16;                                                  // 0x0070b190: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x70b26c;                          // 0x0070b194: beq $v1, $v0, 0x70b26c
    a0 = 0x75 << 16;                                            // 0x0070b198: lui $a0, 0x75
    v0 = 0x10;                                                  // 0x0070b19c: addiu $v0, $zero, 0x10
    if (v1 == v0) goto label_0x70b25c;                          // 0x0070b1a0: beq $v1, $v0, 0x70b25c
    a0 = 0x75 << 16;                                            // 0x0070b1a4: lui $a0, 0x75
    v0 = 0xf;                                                   // 0x0070b1a8: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x70b22c;                          // 0x0070b1ac: beq $v1, $v0, 0x70b22c
    at = 0x31 << 16;                                            // 0x0070b1b0: lui $at, 0x31
    v0 = 0xe;                                                   // 0x0070b1b4: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x70b21c;                          // 0x0070b1b8: beq $v1, $v0, 0x70b21c
    a0 = 0x75 << 16;                                            // 0x0070b1bc: lui $a0, 0x75
    v0 = 0xc;                                                   // 0x0070b1c0: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x70b20c;                          // 0x0070b1c4: beq $v1, $v0, 0x70b20c
    a0 = 0x75 << 16;                                            // 0x0070b1c8: lui $a0, 0x75
    v0 = 7;                                                     // 0x0070b1cc: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x70b1fc;                          // 0x0070b1d0: beq $v1, $v0, 0x70b1fc
    a0 = 0x75 << 16;                                            // 0x0070b1d4: lui $a0, 0x75
    v0 = 6;                                                     // 0x0070b1d8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x70b1ec;                          // 0x0070b1dc: beq $v1, $v0, 0x70b1ec
    a0 = 0x75 << 16;                                            // 0x0070b1e0: lui $a0, 0x75
    goto label_0x70b28c;                                        // 0x0070b1e4: b 0x70b28c
    a0 = s0;                                                    // 0x0070b1e8: move $a0, $s0
label_0x70b1ec:
    func_005aae20();  // 5aae20                                 // 0x0070b1ec: jal 0x5aae20
    a0 = 0x00750550;  // a0 + 0x550                             // 0x0070b1f0: addiu $a0, $a0, 0x550
    goto label_0x70b288;                                        // 0x0070b1f4: b 0x70b288
    /* nop */                                                   // 0x0070b1f8: nop 
label_0x70b1fc:
    func_005aae20();  // 5aae20                                 // 0x0070b1fc: jal 0x5aae20
    a0 = 0x00750580;  // a0 + 0x580                             // 0x0070b200: addiu $a0, $a0, 0x580
    goto label_0x70b288;                                        // 0x0070b204: b 0x70b288
    /* nop */                                                   // 0x0070b208: nop 
label_0x70b20c:
    func_005aae20();  // 5aae20                                 // 0x0070b20c: jal 0x5aae20
    a0 = 0x007505d0;  // a0 + 0x5d0                             // 0x0070b210: addiu $a0, $a0, 0x5d0
    goto label_0x70b288;                                        // 0x0070b214: b 0x70b288
    /* nop */                                                   // 0x0070b218: nop 
label_0x70b21c:
    func_005aae20();  // 5aae20                                 // 0x0070b21c: jal 0x5aae20
    a0 = 0x00750600;  // a0 + 0x600                             // 0x0070b220: addiu $a0, $a0, 0x600
    goto label_0x70b288;                                        // 0x0070b224: b 0x70b288
    /* nop */                                                   // 0x0070b228: nop 
label_0x70b22c:
    v0 = g_003137be;  // Global at 0x003137be                   // 0x0070b22c: lhu $v0, 0x37be($at)
    if (v0 != 0) goto label_0x70b24c;                           // 0x0070b230: bnez $v0, 0x70b24c
    a0 = 0x75 << 16;                                            // 0x0070b234: lui $a0, 0x75
    a0 = 0x75 << 16;                                            // 0x0070b238: lui $a0, 0x75
    func_005aae20();  // 5aae20                                 // 0x0070b23c: jal 0x5aae20
    a0 = 0x00750620;  // a0 + 0x620                             // 0x0070b240: addiu $a0, $a0, 0x620
    goto label_0x70b288;                                        // 0x0070b244: b 0x70b288
    /* nop */                                                   // 0x0070b248: nop 
label_0x70b24c:
    func_005aae20();  // 5aae20                                 // 0x0070b24c: jal 0x5aae20
    a0 = 0x00750650;  // a0 + 0x650                             // 0x0070b250: addiu $a0, $a0, 0x650
    goto label_0x70b288;                                        // 0x0070b254: b 0x70b288
    /* nop */                                                   // 0x0070b258: nop 
label_0x70b25c:
    func_005aae20();  // 5aae20                                 // 0x0070b25c: jal 0x5aae20
    a0 = 0x00750690;  // a0 + 0x690                             // 0x0070b260: addiu $a0, $a0, 0x690
    goto label_0x70b288;                                        // 0x0070b264: b 0x70b288
    /* nop */                                                   // 0x0070b268: nop 
label_0x70b26c:
    func_005aae20();  // 5aae20                                 // 0x0070b26c: jal 0x5aae20
    a0 = 0x00750730;  // a0 + 0x730                             // 0x0070b270: addiu $a0, $a0, 0x730
    goto label_0x70b288;                                        // 0x0070b274: b 0x70b288
    /* nop */                                                   // 0x0070b278: nop 
label_0x70b27c:
    a0 = 0x75 << 16;                                            // 0x0070b27c: lui $a0, 0x75
    func_005aae20();  // 5aae20                                 // 0x0070b280: jal 0x5aae20
    a0 = 0x00750760;  // a0 + 0x760                             // 0x0070b284: addiu $a0, $a0, 0x760
label_0x70b288:
    a0 = s0;                                                    // 0x0070b288: move $a0, $s0
label_0x70b28c:
    func_00545800();  // 545800                                 // 0x0070b28c: jal 0x545800
    /* nop */                                                   // 0x0070b290: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070b294: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070b298: lq $s0, 0($sp)
    return;                                                     // 0x0070b29c: jr $ra
    sp = sp + 0x20;                                             // 0x0070b2a0: addiu $sp, $sp, 0x20
}