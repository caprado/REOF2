void func_006bdfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bdfe0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bdfe4: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bdfe8: sd $s3, 0x50($sp)
    s4 = a1;                                                    // 0x006bdfec: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bdff0: sd $s1, 0x30($sp)
    s3 = a0;                                                    // 0x006bdff4: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bdff8: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006bdffc: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be000: sd $s2, 0x40($sp)
    if (s3 == 0) goto label_0x6be018;                           // 0x006be004: beqz $s3, 0x6be018
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be008: sd $s0, 0x20($sp)
    v0 = *(int32_t*)(s3);                                       // 0x006be00c: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6be034;                           // 0x006be010: bnez $v0, 0x6be034
    s0 = v0;                                                    // 0x006be014: move $s0, $v0
label_0x6be018:
    func_006bf6f8();  // 6bf6f8                                 // 0x006be018: jal 0x6bf6f8
    a0 = 2;                                                     // 0x006be01c: addiu $a0, $zero, 2
    s0 = v0;                                                    // 0x006be020: move $s0, $v0
    if (s0 == 0) goto label_0x6be1f4;                           // 0x006be024: beqz $s0, 0x6be1f4
    v0 = 0;                                                     // 0x006be028: move $v0, $zero
    v0 = 2;                                                     // 0x006be02c: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006be030: sw $v0, 4($s0)
label_0x6be034:
    v0 = *(int32_t*)(s4);                                       // 0x006be034: lw $v0, 0($s4)
    a0 = sp;                                                    // 0x006be038: move $a0, $sp
    a1 = sp | 8;                                                // 0x006be03c: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006be040: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006be044: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006be048: addiu $a3, $sp, 0x14
    func_006bf080();  // 6bf080                                 // 0x006be04c: jal 0x6bf080
    t0 = s1;                                                    // 0x006be050: move $t0, $s1
    v0 = v0 & 0x80;                                             // 0x006be054: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6be1b8;                           // 0x006be058: bnez $v0, 0x6be1b8
    a2 = 0x65;                                                  // 0x006be05c: addiu $a2, $zero, 0x65
    v0 = *(int32_t*)(sp);                                       // 0x006be060: lw $v0, 0($sp)
    v1 = *(int32_t*)(s4);                                       // 0x006be064: lw $v1, 0($s4)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006be068: ld $a0, 8($sp)
    v0 = v0 - v1;                                               // 0x006be06c: subu $v0, $v0, $v1
    v0 = s1 - v0;  // 64-bit                                    // 0x006be070: dsubu $v0, $s1, $v0
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006be074: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x6be1b8;                           // 0x006be078: bnez $v0, 0x6be1b8
    s1 = *(int32_t*)((sp) + 0x10);                              // 0x006be07c: lw $s1, 0x10($sp)
    v0 = 2;                                                     // 0x006be080: addiu $v0, $zero, 2
    if (s1 != v0) goto label_0x6be1b8;                          // 0x006be084: bne $s1, $v0, 0x6be1b8
    a2 = 0x71;                                                  // 0x006be088: addiu $a2, $zero, 0x71
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006be08c: lw $a0, 8($sp)
    func_006e0128();  // 6e0128                                 // 0x006be090: jal 0x6e0128
    a0 = a0 + 1;                                                // 0x006be094: addiu $a0, $a0, 1
    s2 = v0;                                                    // 0x006be098: move $s2, $v0
    if (s2 != 0) goto label_0x6be0ac;                           // 0x006be09c: bnez $s2, 0x6be0ac
    v1 = *(int32_t*)(sp);                                       // 0x006be0a0: lw $v1, 0($sp)
    goto label_0x6be1b8;                                        // 0x006be0a4: b 0x6be1b8
    a2 = 0x21;                                                  // 0x006be0a8: addiu $a2, $zero, 0x21
label_0x6be0ac:
    v0 = *(uint8_t*)(v1);                                       // 0x006be0ac: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006be0b0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6be130;                           // 0x006be0b4: beqz $v0, 0x6be130
    a1 = s2;                                                    // 0x006be0b8: move $a1, $s2
    v0 = 0x102;                                                 // 0x006be0bc: addiu $v0, $zero, 0x102
    v1 = 0xff;                                                  // 0x006be0c0: addiu $v1, $zero, 0xff
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006be0c4: sw $v0, 4($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006be0c8: lw $a0, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006be0cc: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6be0ec;                          // 0x006be0d0: bne $v0, $v1, 0x6be0ec
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006be0d4: ld $v0, 8($sp)
    v1 = a0 + 1;                                                // 0x006be0d8: addiu $v1, $a0, 1
    *(uint32_t*)(sp) = v1;                                      // 0x006be0dc: sw $v1, 0($sp)
    v0 = v0 + -1;                                               // 0x006be0e0: daddiu $v0, $v0, -1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006be0e4: sd $v0, 8($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006be0e8: ld $v0, 8($sp)
label_0x6be0ec:
    a2 = (int64_t)v0 << 0x20;                                   // 0x006be0ec: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006be0f0: dsra32 $a2, $a2, 0
    if (a2 <= 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6be184; }  // 0x006be0f4: blezl $a2, 0x6be184
    /* (delay slot executed only when the branch above is taken) */  // 0x006be0f8: lw $a0, 8($s0)
    /* nop */                                                   // 0x006be0fc: nop 
label_0x6be100:
    v1 = *(int32_t*)(sp);                                       // 0x006be100: lw $v1, 0($sp)
    a2 = a2 + -1;                                               // 0x006be104: addiu $a2, $a2, -1
    v0 = *(uint8_t*)(v1);                                       // 0x006be108: lbu $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x006be10c: addiu $v1, $v1, 1
    v0 = ~v0;                                                   // 0x006be110: not $v0, $v0
    v0 = v0 + 1;                                                // 0x006be114: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006be118: sb $v0, 0($a1)
    *(uint32_t*)(sp) = v1;                                      // 0x006be11c: sw $v1, 0($sp)
    if (a2 > 0) goto label_0x6be100;                            // 0x006be120: bgtz $a2, 0x6be100
    a1 = a1 + 1;                                                // 0x006be124: addiu $a1, $a1, 1
    goto label_0x6be184;                                        // 0x006be128: b 0x6be184
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006be12c: lw $a0, 8($s0)
label_0x6be130:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006be130: sw $s1, 4($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006be134: lw $a1, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x006be138: lbu $v0, 0($a1)
    if (v0 != 0) goto label_0x6be168;                           // 0x006be13c: bnez $v0, 0x6be168
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006be140: lw $a2, 8($sp)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006be144: ld $a0, 8($sp)
    v0 = 1;                                                     // 0x006be148: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6be168;                          // 0x006be14c: beq $a0, $v0, 0x6be168
    v1 = a1 + 1;                                                // 0x006be150: addiu $v1, $a1, 1
    v0 = a0 + -1;                                               // 0x006be154: daddiu $v0, $a0, -1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006be158: sd $v0, 8($sp)
    a1 = v1;                                                    // 0x006be15c: move $a1, $v1
    *(uint32_t*)(sp) = v1;                                      // 0x006be160: sw $v1, 0($sp)
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006be164: lw $a2, 8($sp)
label_0x6be168:
    func_00107ab8();  // 107ab8                                 // 0x006be168: jal 0x107ab8
    a0 = s2;                                                    // 0x006be16c: move $a0, $s2
    v1 = *(int32_t*)(sp);                                       // 0x006be170: lw $v1, 0($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006be174: lw $v0, 8($sp)
    v1 = v1 + v0;                                               // 0x006be178: addu $v1, $v1, $v0
    *(uint32_t*)(sp) = v1;                                      // 0x006be17c: sw $v1, 0($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006be180: lw $a0, 8($s0)
label_0x6be184:
    if (a0 == 0) { *(uint32_t*)((s0) + 8) = s2; goto label_0x6be198; }  // 0x006be184: beqzl $a0, 0x6be198
    /* (delay slot executed only when the branch above is taken) */  // 0x006be188: sw $s2, 8($s0)
    func_006e0178();  // 6e0178                                 // 0x006be18c: jal 0x6e0178
    /* nop */                                                   // 0x006be190: nop 
    *(uint32_t*)((s0) + 8) = s2;                                // 0x006be194: sw $s2, 8($s0)
label_0x6be198:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006be198: lw $v0, 8($sp)
    if (s3 == 0) goto label_0x6be1a8;                           // 0x006be19c: beqz $s3, 0x6be1a8
    *(uint32_t*)(s0) = v0;                                      // 0x006be1a0: sw $v0, 0($s0)
    *(uint32_t*)(s3) = s0;                                      // 0x006be1a4: sw $s0, 0($s3)
label_0x6be1a8:
    v1 = *(int32_t*)(sp);                                       // 0x006be1a8: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006be1ac: move $v0, $s0
    goto label_0x6be1f4;                                        // 0x006be1b0: b 0x6be1f4
    *(uint32_t*)(s4) = v1;                                      // 0x006be1b4: sw $v1, 0($s4)
label_0x6be1b8:
    a0 = 0xd;                                                   // 0x006be1b8: addiu $a0, $zero, 0xd
    a1 = 0x80;                                                  // 0x006be1bc: addiu $a1, $zero, 0x80
    a3 = 0;                                                     // 0x006be1c0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be1c4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be1c8: move $t0, $zero
    if (s0 == 0) goto label_0x6be1f4;                           // 0x006be1cc: beqz $s0, 0x6be1f4
    v0 = 0;                                                     // 0x006be1d0: move $v0, $zero
    if (s3 == 0) goto label_0x6be1e8;                           // 0x006be1d4: beqz $s3, 0x6be1e8
    /* nop */                                                   // 0x006be1d8: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006be1dc: lw $v0, 0($s3)
    if (v0 == s0) goto label_0x6be1f4;                          // 0x006be1e0: beq $v0, $s0, 0x6be1f4
    v0 = 0;                                                     // 0x006be1e4: move $v0, $zero
label_0x6be1e8:
    func_006bf760();  // 6bf760                                 // 0x006be1e8: jal 0x6bf760
    a0 = s0;                                                    // 0x006be1ec: move $a0, $s0
    v0 = 0;                                                     // 0x006be1f0: move $v0, $zero
label_0x6be1f4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006be1f4: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006be1f8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be1fc: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be200: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be204: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be208: ld $s0, 0x20($sp)
    return;                                                     // 0x006be20c: jr $ra
    sp = sp + 0x80;                                             // 0x006be210: addiu $sp, $sp, 0x80
}