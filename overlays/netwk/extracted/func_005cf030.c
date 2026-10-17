void func_005cf030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005cf030: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005cf034: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005cf038: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cf03c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cf040: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005cf044: move $s3, $a0
    s2 = a1;                                                    // 0x005cf048: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cf04c: sq $s1, 0x10($sp)
    a1 = 0x6b << 16;                                            // 0x005cf050: lui $a1, 0x6b
    *(vec128_t*)(sp) = s0;                                      // 0x005cf054: sq $s0, 0($sp)
    func_005d11d0();  // 5d11d0                                 // 0x005cf058: jal 0x5d11d0
    a1 = 0x006ae3e0;  // a1 + -0x1c20                           // 0x005cf05c: addiu $a1, $a1, -0x1c20
    if (v0 == 0) goto label_0x5cf1bc;                           // 0x005cf060: beqz $v0, 0x5cf1bc
    /* nop */                                                   // 0x005cf064: nop 
    func_00549240();  // 549240                                 // 0x005cf068: jal 0x549240
    /* nop */                                                   // 0x005cf06c: nop 
    a0 = s2;                                                    // 0x005cf070: move $a0, $s2
    func_005cf7e0();  // 5cf7e0                                 // 0x005cf074: jal 0x5cf7e0
    a1 = 0;                                                     // 0x005cf078: move $a1, $zero
    a0 = s2;                                                    // 0x005cf07c: move $a0, $s2
    func_005cde20();  // 5cde20                                 // 0x005cf080: jal 0x5cde20
    a1 = 2;                                                     // 0x005cf084: addiu $a1, $zero, 2
    v0 = 1;                                                     // 0x005cf088: addiu $v0, $zero, 1
    s1 = 0;                                                     // 0x005cf08c: move $s1, $zero
    *(uint8_t*)(s2) = v0;                                       // 0x005cf090: sb $v0, 0($s2)
    s0 = 0;                                                     // 0x005cf094: move $s0, $zero
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005cf098: sb $zero, 1($s2)
    *(uint8_t*)((s2) + 2) = 0;                                  // 0x005cf09c: sb $zero, 2($s2)
    v0 = s1 << 3;                                               // 0x005cf0a0: sll $v0, $s1, 3
label_0x5cf0a4:
    a0 = 0x6b << 16;                                            // 0x005cf0a4: lui $a0, 0x6b
    v0 = v0 - s1;                                               // 0x005cf0a8: subu $v0, $v0, $s1
    a0 = 0x006ae3e1;  // a0 + -0x1c1f                           // 0x005cf0ac: addiu $a0, $a0, -0x1c1f
    v0 = v0 << 2;                                               // 0x005cf0b0: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x005cf0b4: addu $v0, $v0, $s1
    s4 = s3 + v0;                                               // 0x005cf0b8: addu $s4, $s3, $v0
    func_0010ab20();  // 10ab20                                 // 0x005cf0bc: jal 0x10ab20
    a1 = s4 + 0xfed;                                            // 0x005cf0c0: addiu $a1, $s4, 0xfed
    if (v0 != 0) goto label_0x5cf0f4;                           // 0x005cf0c4: bnez $v0, 0x5cf0f4
    a0 = 0x6b << 16;                                            // 0x005cf0c8: lui $a0, 0x6b
    a1 = s4 + 0xff5;                                            // 0x005cf0cc: addiu $a1, $s4, 0xff5
    func_0010ab20();  // 10ab20                                 // 0x005cf0d0: jal 0x10ab20
    a0 = 0x006ae3e9;  // a0 + -0x1c17                           // 0x005cf0d4: addiu $a0, $a0, -0x1c17
    if (v0 == 0) goto label_0x5cf0f4;                           // 0x005cf0d8: beqz $v0, 0x5cf0f4
    s0 = 1;                                                     // 0x005cf0dc: addiu $s0, $zero, 1
    a1 = 0x6b << 16;                                            // 0x005cf0e0: lui $a1, 0x6b
    a0 = s4 + 0xff5;                                            // 0x005cf0e4: addiu $a0, $s4, 0xff5
    func_0010ac68();  // 10ac68                                 // 0x005cf0e8: jal 0x10ac68
    a1 = 0x006ae3e9;  // a1 + -0x1c17                           // 0x005cf0ec: addiu $a1, $a1, -0x1c17
    s0 = 1;                                                     // 0x005cf0f0: addiu $s0, $zero, 1
label_0x5cf0f4:
    s1 = s1 + 1;                                                // 0x005cf0f4: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005cf0f8: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x5cf0a4;                           // 0x005cf0fc: bnez $v0, 0x5cf0a4
    v0 = s1 << 3;                                               // 0x005cf100: sll $v0, $s1, 3
    at = 0x6b << 16;                                            // 0x005cf104: lui $at, 0x6b
    v0 = g_006ae3e1;  // Global at 0x006ae3e1                   // 0x005cf108: lb $v0, -0x1c1f($at)
    if (v0 != 0) goto label_0x5cf164;                           // 0x005cf10c: bnez $v0, 0x5cf164
    /* nop */                                                   // 0x005cf110: nop 
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005cf114: lh $v1, 0xa($s2)
    a1 = 0;                                                     // 0x005cf118: move $a1, $zero
    a2 = 8;                                                     // 0x005cf11c: addiu $a2, $zero, 8
    v0 = v1 << 3;                                               // 0x005cf120: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cf124: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cf128: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cf12c: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005cf130: addu $v0, $s3, $v0
    func_00107c70();  // 107c70                                 // 0x005cf134: jal 0x107c70
    a0 = v0 + 0xfed;                                            // 0x005cf138: addiu $a0, $v0, 0xfed
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005cf13c: lh $v1, 0xa($s2)
    a1 = 0;                                                     // 0x005cf140: move $a1, $zero
    a2 = 0x14;                                                  // 0x005cf144: addiu $a2, $zero, 0x14
    v0 = v1 << 3;                                               // 0x005cf148: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cf14c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cf150: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cf154: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005cf158: addu $v0, $s3, $v0
    func_00107c70();  // 107c70                                 // 0x005cf15c: jal 0x107c70
    a0 = v0 + 0xff5;                                            // 0x005cf160: addiu $a0, $v0, 0xff5
label_0x5cf164:
    if (s0 != 0) goto label_0x5cf1bc;                           // 0x005cf164: bnez $s0, 0x5cf1bc
    /* nop */                                                   // 0x005cf168: nop 
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005cf16c: lh $v1, 0xa($s2)
    a1 = 0x6b << 16;                                            // 0x005cf170: lui $a1, 0x6b
    a1 = 0x006ae3e1;  // a1 + -0x1c1f                           // 0x005cf174: addiu $a1, $a1, -0x1c1f
    v0 = v1 << 3;                                               // 0x005cf178: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cf17c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cf180: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cf184: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005cf188: addu $v0, $s3, $v0
    func_0010ac68();  // 10ac68                                 // 0x005cf18c: jal 0x10ac68
    a0 = v0 + 0xfed;                                            // 0x005cf190: addiu $a0, $v0, 0xfed
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x005cf194: lh $v1, 0xa($s2)
    a1 = 0x6b << 16;                                            // 0x005cf198: lui $a1, 0x6b
    a1 = 0x006ae3e9;  // a1 + -0x1c17                           // 0x005cf19c: addiu $a1, $a1, -0x1c17
    v0 = v1 << 3;                                               // 0x005cf1a0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cf1a4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cf1a8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cf1ac: addu $v0, $v0, $v1
    v0 = s3 + v0;                                               // 0x005cf1b0: addu $v0, $s3, $v0
    func_0010ac68();  // 10ac68                                 // 0x005cf1b4: jal 0x10ac68
    a0 = v0 + 0xff5;                                            // 0x005cf1b8: addiu $a0, $v0, 0xff5
label_0x5cf1bc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005cf1bc: ld $ra, 0x50($sp)
    v0 = 0;                                                     // 0x005cf1c0: move $v0, $zero
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005cf1c4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005cf1c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cf1cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf1d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf1d4: lq $s0, 0($sp)
    return;                                                     // 0x005cf1d8: jr $ra
    sp = sp + 0x60;                                             // 0x005cf1dc: addiu $sp, $sp, 0x60
}