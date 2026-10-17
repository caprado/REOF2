void func_00633420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00633420: addiu $sp, $sp, -0x30
    v0 = 0x20 << 16;                                            // 0x00633424: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00633428: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063342c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00633430: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00633434: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00633438: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x0063343c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x633458;                           // 0x00633440: bnez $v0, 0x633458
    s0 = a1;                                                    // 0x00633444: move $s0, $a1
    v0 = *(uint8_t*)((s1) + 0x143);                             // 0x00633448: lbu $v0, 0x143($s1)
    v0 = v0 & 8;                                                // 0x0063344c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6334bc;                           // 0x00633450: beqz $v0, 0x6334bc
    /* nop */                                                   // 0x00633454: nop 
label_0x633458:
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x00633458: sh $zero, 0x540($s1)
    v0 = 0x21 << 16;                                            // 0x0063345c: lui $v0, 0x21
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00633460: lw $v1, 0xbb8($s1)
    a0 = s1;                                                    // 0x00633464: move $a0, $s1
    a1 = 0;                                                     // 0x00633468: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063346c: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x00633470: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x00633474: sw $v0, 0xbb8($s1)
    v1 = 0xa0;                                                  // 0x00633478: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0063347c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x00633480: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x00633484: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00633488: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0063348c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = s0;                               // 0x00633490: sb $s0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00633494: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00633498: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x0063349c: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006334a0: jal 0x65d140
    a1 = 1;                                                     // 0x006334a4: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006334a8: move $a0, $s1
    func_005ca1f0();  // 5ca1f0                                 // 0x006334ac: jal 0x5ca1f0
    a1 = 0;                                                     // 0x006334b0: move $a1, $zero
    goto label_0x633508;                                        // 0x006334b4: b 0x633508
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006334b8: ld $ra, 0x20($sp)
label_0x6334bc:
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x006334bc: sh $zero, 0x540($s1)
    a1 = -0x69;                                                 // 0x006334c0: addiu $a1, $zero, -0x69
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x006334c4: lw $a2, 0xbb8($s1)
    v1 = 1;                                                     // 0x006334c8: addiu $v1, $zero, 1
    v0 = 0x60;                                                  // 0x006334cc: addiu $v0, $zero, 0x60
    a1 = a2 & a1;                                               // 0x006334d0: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x006334d4: sw $a1, 0xbb8($s1)
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006334d8: lw $a1, 0xbb8($s1)
    a1 = a1 | 8;                                                // 0x006334dc: ori $a1, $a1, 8
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x006334e0: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006334e4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006334e8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = s0;                               // 0x006334ec: sb $s0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006334f0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006334f4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006334f8: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006334fc: jal 0x65d140
    a1 = 1;                                                     // 0x00633500: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00633504: ld $ra, 0x20($sp)
label_0x633508:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00633508: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063350c: lq $s0, 0($sp)
    return;                                                     // 0x00633510: jr $ra
    sp = sp + 0x30;                                             // 0x00633514: addiu $sp, $sp, 0x30
}