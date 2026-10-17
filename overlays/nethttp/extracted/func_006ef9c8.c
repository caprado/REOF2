void func_006ef9c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ef9c8: addiu $sp, $sp, -0x70
    v0 = 0x1110;                                                // 0x006ef9cc: addiu $v0, $zero, 0x1110
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ef9d0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006ef9d4: sd $ra, 0x60($sp)
    s3 = a0;                                                    // 0x006ef9d8: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ef9dc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ef9e0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ef9e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef9e8: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ef9ec: sd $s0, 0($sp)
    v1 = *(int32_t*)((s3) + 0x3c);                              // 0x006ef9f0: lw $v1, 0x3c($s3)
    a0 = *(int32_t*)((s3) + 0x30);                              // 0x006ef9f4: lw $a0, 0x30($s3)
    if (a0 != v0) goto label_0x6efbf4;                          // 0x006ef9f8: bne $a0, $v0, 0x6efbf4
    s4 = *(int32_t*)((v1) + 4);                                 // 0x006ef9fc: lw $s4, 4($v1)
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006efa00: lw $a0, 0xb0($s3)
    if (a0 == 0) { a0 = s3; goto label_0x6efa2c; }              // 0x006efa04: beqzl $a0, 0x6efa2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006efa08: move $a0, $s3
    v1 = *(int32_t*)(a0);                                       // 0x006efa0c: lw $v1, 0($a0)
    v0 = *(int32_t*)(s3);                                       // 0x006efa10: lw $v0, 0($s3)
    if (v1 != v0) { a0 = s3; goto label_0x6efa2c; }             // 0x006efa14: bnel $v1, $v0, 0x6efa2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006efa18: move $a0, $s3
    v0 = *(int32_t*)((a0) + 0x8c);                              // 0x006efa1c: lw $v0, 0x8c($a0)
    if (v0 == 0) { s0 = *(int32_t*)((s3) + 0x54); goto label_0x6efa40; }  // 0x006efa20: beqzl $v0, 0x6efa40
    /* (delay slot executed only when the branch above is taken) */  // 0x006efa24: lw $s0, 0x54($s3)
    a0 = s3;                                                    // 0x006efa28: move $a0, $s3
label_0x6efa2c:
    func_006f6dd0();  // 6f6dd0                                 // 0x006efa2c: jal 0x6f6dd0
    a1 = 0;                                                     // 0x006efa30: move $a1, $zero
    if (v0 == 0) goto label_0x6efc08;                           // 0x006efa34: beqz $v0, 0x6efc08
    v0 = -1;                                                    // 0x006efa38: addiu $v0, $zero, -1
    s0 = *(int32_t*)((s3) + 0x54);                              // 0x006efa3c: lw $s0, 0x54($s3)
label_0x6efa40:
    func_006df748();  // 6df748                                 // 0x006efa40: jal 0x6df748
    s5 = s4 + 4;                                                // 0x006efa44: addiu $s5, $s4, 4
    s2 = s0 + 0x64;                                             // 0x006efa48: addiu $s2, $s0, 0x64
    s1 = v0;                                                    // 0x006efa4c: move $s1, $v0
    a2 = s2;                                                    // 0x006efa50: move $a2, $s2
    a0 = s1;                                                    // 0x006efa54: move $a0, $s1
    a1 = 3;                                                     // 0x006efa58: addiu $a1, $zero, 3
    func_006df968();  // 6df968                                 // 0x006efa5c: jal 0x6df968
    a3 = 8;                                                     // 0x006efa60: addiu $a3, $zero, 8
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006efa64: lbu $v1, 4($s2)
    *(uint8_t*)((s0) + 0x64) = v1;                              // 0x006efa68: sb $v1, 0x64($s0)
    a0 = *(uint8_t*)((s2) + 5);                                 // 0x006efa6c: lbu $a0, 5($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006efa70: lbu $v1, 6($s2)
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x006efa74: lbu $v0, 7($s2)
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x006efa78: sb $a0, 1($s2)
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x006efa7c: sb $v0, 3($s2)
    func_006df5a8();  // 6df5a8                                 // 0x006efa80: jal 0x6df5a8
    *(uint8_t*)((s2) + 2) = v1;                                 // 0x006efa84: sb $v1, 2($s2)
    s2 = s0 + 0x68;                                             // 0x006efa88: addiu $s2, $s0, 0x68
    a1 = s2;                                                    // 0x006efa8c: move $a1, $s2
    a0 = v0;                                                    // 0x006efa90: move $a0, $v0
    a2 = 0x1c;                                                  // 0x006efa94: addiu $a2, $zero, 0x1c
    func_006df388();  // 6df388                                 // 0x006efa98: jal 0x6df388
    s2 = s4 + 0x26;                                             // 0x006efa9c: addiu $s2, $s4, 0x26
    func_006df7a8();  // 6df7a8                                 // 0x006efaa0: jal 0x6df7a8
    a0 = s1;                                                    // 0x006efaa4: move $a0, $s1
    v0 = *(int32_t*)(s3);                                       // 0x006efaa8: lw $v0, 0($s3)
    v0 = v0 >> 8;                                               // 0x006efaac: sra $v0, $v0, 8
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x006efab0: sb $v0, 4($s4)
    v1 = *(uint8_t*)(s3);                                       // 0x006efab4: lbu $v1, 0($s3)
    *(uint8_t*)((s4) + 5) = v1;                                 // 0x006efab8: sb $v1, 5($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006efabc: lw $v0, 0($s3)
    v1 = *(int32_t*)((s3) + 0x54);                              // 0x006efac0: lw $v1, 0x54($s3)
    *(uint32_t*)((s3) + 0x10c) = v0;                            // 0x006efac4: sw $v0, 0x10c($s3)
    /* ldl $v0, 0x6b($v1) */                                    // 0x006efac8: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006efacc: ldr $v0, 0x64($v1)
    /* ldl $a0, 0x73($v1) */                                    // 0x006efad0: ldl $a0, 0x73($v1)
    /* ldr $a0, 0x6c($v1) */                                    // 0x006efad4: ldr $a0, 0x6c($v1)
    /* ldl $a1, 0x7b($v1) */                                    // 0x006efad8: ldl $a1, 0x7b($v1)
    /* ldr $a1, 0x74($v1) */                                    // 0x006efadc: ldr $a1, 0x74($v1)
    /* ldl $a2, 0x83($v1) */                                    // 0x006efae0: ldl $a2, 0x83($v1)
    /* ldr $a2, 0x7c($v1) */                                    // 0x006efae4: ldr $a2, 0x7c($v1)
    /* sdl $v0, 0xd($s4) */                                     // 0x006efae8: sdl $v0, 0xd($s4)
    /* sdr $v0, 6($s4) */                                       // 0x006efaec: sdr $v0, 6($s4)
    /* sdl $a0, 0x15($s4) */                                    // 0x006efaf0: sdl $a0, 0x15($s4)
    /* sdr $a0, 0xe($s4) */                                     // 0x006efaf4: sdr $a0, 0xe($s4)
    /* sdl $a1, 0x1d($s4) */                                    // 0x006efaf8: sdl $a1, 0x1d($s4)
    /* sdr $a1, 0x16($s4) */                                    // 0x006efafc: sdr $a1, 0x16($s4)
    /* sdl $a2, 0x25($s4) */                                    // 0x006efb00: sdl $a2, 0x25($s4)
    /* sdr $a2, 0x1e($s4) */                                    // 0x006efb04: sdr $a2, 0x1e($s4)
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x006efb08: lw $v0, 0x28($s3)
    if (v0 != 0) goto label_0x6efb1c;                           // 0x006efb0c: bnez $v0, 0x6efb1c
    s0 = 0;                                                     // 0x006efb10: move $s0, $zero
    v0 = *(int32_t*)((s3) + 0xb0);                              // 0x006efb14: lw $v0, 0xb0($s3)
    s0 = *(int32_t*)((v0) + 0x44);                              // 0x006efb18: lw $s0, 0x44($v0)
label_0x6efb1c:
    *(uint8_t*)(s2) = s0;                                       // 0x006efb1c: sb $s0, 0($s2)
    if (s0 == 0) goto label_0x6efb40;                           // 0x006efb20: beqz $s0, 0x6efb40
    s2 = s2 + 1;                                                // 0x006efb24: addiu $s2, $s2, 1
    a1 = *(int32_t*)((s3) + 0xb0);                              // 0x006efb28: lw $a1, 0xb0($s3)
    a0 = s2;                                                    // 0x006efb2c: move $a0, $s2
    a2 = s0;                                                    // 0x006efb30: move $a2, $s0
    s2 = s2 + s0;                                               // 0x006efb34: addu $s2, $s2, $s0
    func_00107ab8();  // 107ab8                                 // 0x006efb38: jal 0x107ab8
    a1 = a1 + 0x48;                                             // 0x006efb3c: addiu $a1, $a1, 0x48
label_0x6efb40:
    a0 = s3;                                                    // 0x006efb40: move $a0, $s3
    func_006ec690();  // 6ec690                                 // 0x006efb44: jal 0x6ec690
    s1 = s2 + 2;                                                // 0x006efb48: addiu $s1, $s2, 2
    a1 = v0;                                                    // 0x006efb4c: move $a1, $v0
    a0 = s3;                                                    // 0x006efb50: move $a0, $s3
    func_006ec6f8();  // 6ec6f8                                 // 0x006efb54: jal 0x6ec6f8
    a2 = s1;                                                    // 0x006efb58: move $a2, $s1
    s0 = v0;                                                    // 0x006efb5c: move $s0, $v0
    if (s0 != 0) goto label_0x6efb88;                           // 0x006efb60: bnez $s0, 0x6efb88
    v0 = s0 >> 8;                                               // 0x006efb64: sra $v0, $s0, 8
    a0 = 0x14;                                                  // 0x006efb68: addiu $a0, $zero, 0x14
    a1 = 0x83;                                                  // 0x006efb6c: addiu $a1, $zero, 0x83
    a2 = 0xb5;                                                  // 0x006efb70: addiu $a2, $zero, 0xb5
    a3 = 0;                                                     // 0x006efb74: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006efb78: jal 0x6d3230
    t0 = 0;                                                     // 0x006efb7c: move $t0, $zero
    goto label_0x6efc08;                                        // 0x006efb80: b 0x6efc08
    v0 = -1;                                                    // 0x006efb84: addiu $v0, $zero, -1
label_0x6efb88:
    *(uint8_t*)((s2) + 1) = s0;                                 // 0x006efb88: sb $s0, 1($s2)
    *(uint8_t*)(s2) = v0;                                       // 0x006efb8c: sb $v0, 0($s2)
    v1 = 1;                                                     // 0x006efb90: addiu $v1, $zero, 1
    s2 = s1 + s0;                                               // 0x006efb94: addu $s2, $s1, $s0
    a2 = 0x1111;                                                // 0x006efb98: addiu $a2, $zero, 0x1111
    *(uint8_t*)(s2) = v1;                                       // 0x006efb9c: sb $v1, 0($s2)
    s2 = s2 + 1;                                                // 0x006efba0: addiu $s2, $s2, 1
    *(uint8_t*)(s2) = 0;                                        // 0x006efba4: sb $zero, 0($s2)
    s2 = s2 + 1;                                                // 0x006efba8: addiu $s2, $s2, 1
    *(uint8_t*)(s4) = v1;                                       // 0x006efbac: sb $v1, 0($s4)
    v0 = s2 - s5;                                               // 0x006efbb0: subu $v0, $s2, $s5
    a1 = s2 - s4;                                               // 0x006efbb4: subu $a1, $s2, $s4
    v1 = (unsigned)v0 >> 0x10;  // 64-bit                       // 0x006efbb8: dsrl $v1, $v0, 0x10
    a0 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006efbbc: dsrl $a0, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006efbc0: andi $v1, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006efbc4: andi $a0, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x006efbc8: andi $v1, $v1, 0xff
    v0 = v0 & 0xff;                                             // 0x006efbcc: andi $v0, $v0, 0xff
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006efbd0: sb $v1, 1($s4)
    s5 = s4 + 1;                                                // 0x006efbd4: addiu $s5, $s4, 1
    a0 = a0 & 0xff;                                             // 0x006efbd8: andi $a0, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006efbdc: andi $v0, $v0, 0xff
    *(uint8_t*)((s5) + 2) = v0;                                 // 0x006efbe0: sb $v0, 2($s5)
    *(uint8_t*)((s5) + 1) = a0;                                 // 0x006efbe4: sb $a0, 1($s5)
    *(uint32_t*)((s3) + 0x30) = a2;                             // 0x006efbe8: sw $a2, 0x30($s3)
    *(uint32_t*)((s3) + 0x40) = a1;                             // 0x006efbec: sw $a1, 0x40($s3)
    *(uint32_t*)((s3) + 0x44) = 0;                              // 0x006efbf0: sw $zero, 0x44($s3)
label_0x6efbf4:
    a0 = s3;                                                    // 0x006efbf4: move $a0, $s3
    func_006f2fa8();  // 6f2fa8                                 // 0x006efbf8: jal 0x6f2fa8
    a1 = 0x16;                                                  // 0x006efbfc: addiu $a1, $zero, 0x16
    goto label_0x6efc0c;                                        // 0x006efc00: b 0x6efc0c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006efc04: ld $ra, 0x60($sp)
label_0x6efc08:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006efc08: ld $ra, 0x60($sp)
label_0x6efc0c:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006efc0c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006efc10: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006efc14: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006efc18: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006efc1c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006efc20: ld $s0, 0($sp)
    return;                                                     // 0x006efc24: jr $ra
    sp = sp + 0x70;                                             // 0x006efc28: addiu $sp, $sp, 0x70
}