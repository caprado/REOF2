void func_006ce968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ce968: addiu $sp, $sp, -0xa0
    v0 = 4;                                                     // 0x006ce96c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006ce970: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ce974: sd $s3, 0x70($sp)
    s4 = 0x82;                                                  // 0x006ce978: addiu $s4, $zero, 0x82
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ce97c: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006ce980: move $s3, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ce984: sd $ra, 0x90($sp)
    s2 = a0;                                                    // 0x006ce988: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ce98c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ce990: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006ce994: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x38) = a2;                             // 0x006ce998: sd $a2, 0x38($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ce99c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006ce9a0: sw $zero, 0x30($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006ce9a4: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6ce9bc;                           // 0x006ce9a8: beqz $s2, 0x6ce9bc
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ce9ac: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006ce9b0: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6ce9dc;                           // 0x006ce9b4: bnez $v0, 0x6ce9dc
    s0 = v0;                                                    // 0x006ce9b8: move $s0, $v0
label_0x6ce9bc:
    func_006d1be0();  // 6d1be0                                 // 0x006ce9bc: jal 0x6d1be0
    /* nop */                                                   // 0x006ce9c0: nop 
    s0 = v0;                                                    // 0x006ce9c4: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6ce9dc; } // 0x006ce9c8: bnezl $s0, 0x6ce9dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce9cc: lw $v1, 0($s3)
    v0 = 0x24;                                                  // 0x006ce9d0: addiu $v0, $zero, 0x24
    goto label_0x6cec5c;                                        // 0x006ce9d4: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce9d8: sw $v0, 0x2c($sp)
label_0x6ce9dc:
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x006ce9dc: ld $a0, 0x38($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006ce9e0: sw $v1, 0($sp)
    if (a0 == 0) goto label_0x6ce9fc;                           // 0x006ce9e4: beqz $a0, 0x6ce9fc
    a1 = a0;                                                    // 0x006ce9e8: move $a1, $a0
    v0 = (int64_t)a0 << 0x20;                                   // 0x006ce9ec: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ce9f0: dsra32 $v0, $v0, 0
    goto label_0x6cea00;                                        // 0x006ce9f4: b 0x6cea00
    v0 = v1 + v0;                                               // 0x006ce9f8: addu $v0, $v1, $v0
label_0x6ce9fc:
    v0 = 0;                                                     // 0x006ce9fc: move $v0, $zero
label_0x6cea00:
    if (a1 == 0) goto label_0x6cea84;                           // 0x006cea00: beqz $a1, 0x6cea84
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006cea04: sw $v0, 0x20($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006cea08: lw $a1, 0($sp)
    v1 = 2;                                                     // 0x006cea0c: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(a1);                                       // 0x006cea10: lbu $v0, 0($a1)
    v0 = v0 & 0xdf;                                             // 0x006cea14: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = sp; goto label_0x6cea88; }             // 0x006cea18: bnel $v0, $v1, 0x6cea88
    /* (delay slot executed only when the branch above is taken) */  // 0x006cea1c: move $a0, $sp
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006cea20: sw $a1, 0x24($sp)
    a2 = a0;                                                    // 0x006cea24: move $a2, $a0
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x006cea28: sd $a0, 0x18($sp)
    a1 = sp;                                                    // 0x006cea2c: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006cea30: jal 0x6bdfe0
    a0 = sp + 0x30;                                             // 0x006cea34: addiu $a0, $sp, 0x30
    if (v0 != 0) goto label_0x6cea4c;                           // 0x006cea38: bnez $v0, 0x6cea4c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cea3c: lw $a0, 0x24($sp)
    v0 = 0x2b;                                                  // 0x006cea40: addiu $v0, $zero, 0x2b
    goto label_0x6cec5c;                                        // 0x006cea44: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cea48: sw $v0, 0x2c($sp)
label_0x6cea4c:
    v1 = *(int32_t*)(sp);                                       // 0x006cea4c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cea50: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cea54: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006cea58: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cea5c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cea60: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cea64: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cea68: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006cea6c: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006cea70: lw $a2, 0x18($s0)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006cea74: beqz $v0, 0x6cec58
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006cea78: sw $v0, 0x18($s0)
    goto label_0x6cec1c;                                        // 0x006cea7c: b 0x6cec1c
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006cea80: sw $zero, 8($s0)
label_0x6cea84:
    a0 = sp;                                                    // 0x006cea84: move $a0, $sp
label_0x6cea88:
    func_006bf520();  // 6bf520                                 // 0x006cea88: jal 0x6bf520
    a1 = sp + 0x38;                                             // 0x006cea8c: addiu $a1, $sp, 0x38
    if (v0 != 0) goto label_0x6ceaa4;                           // 0x006cea90: bnez $v0, 0x6ceaa4
    v0 = *(int32_t*)(sp);                                       // 0x006cea94: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006cea98: addiu $v0, $zero, 0x32
    goto label_0x6cec5c;                                        // 0x006cea9c: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceaa0: sw $v0, 0x2c($sp)
label_0x6ceaa4:
    s1 = sp + 0x30;                                             // 0x006ceaa4: addiu $s1, $sp, 0x30
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ceaa8: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006ceaac: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ceab0: sw $v0, 0x24($sp)
    func_006bdfe0();  // 6bdfe0                                 // 0x006ceab4: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006ceab8: move $a1, $sp
    if (v0 != 0) goto label_0x6cead0;                           // 0x006ceabc: bnez $v0, 0x6cead0
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ceac0: lw $a0, 0x24($sp)
    v0 = 0x33;                                                  // 0x006ceac4: addiu $v0, $zero, 0x33
    goto label_0x6cec5c;                                        // 0x006ceac8: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceacc: sw $v0, 0x2c($sp)
label_0x6cead0:
    v1 = *(int32_t*)(sp);                                       // 0x006cead0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cead4: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cead8: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ceadc: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceae0: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceae4: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceae8: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceaec: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ceaf0: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ceaf4: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006ceaf8: beqz $v0, 0x6cec58
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ceafc: sw $v0, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ceb00: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ceb04: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb08: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ceb0c: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ceb10: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ceb14: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ceb2c;                           // 0x006ceb18: bnez $v0, 0x6ceb2c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ceb1c: lw $a0, 0x24($sp)
    v0 = 0x38;                                                  // 0x006ceb20: addiu $v0, $zero, 0x38
    goto label_0x6cec5c;                                        // 0x006ceb24: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceb28: sw $v0, 0x2c($sp)
label_0x6ceb2c:
    v1 = *(int32_t*)(sp);                                       // 0x006ceb2c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb30: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ceb34: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ceb38: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceb3c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceb40: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceb44: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceb48: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ceb4c: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ceb50: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006ceb54: beqz $v0, 0x6cec58
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ceb58: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ceb5c: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ceb60: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb64: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ceb68: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ceb6c: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ceb70: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ceb88;                           // 0x006ceb74: bnez $v0, 0x6ceb88
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ceb78: lw $a0, 0x24($sp)
    v0 = 0x3b;                                                  // 0x006ceb7c: addiu $v0, $zero, 0x3b
    goto label_0x6cec5c;                                        // 0x006ceb80: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceb84: sw $v0, 0x2c($sp)
label_0x6ceb88:
    v1 = *(int32_t*)(sp);                                       // 0x006ceb88: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb8c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ceb90: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ceb94: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceb98: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceb9c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceba0: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceba4: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ceba8: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006cebac: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006cebb0: beqz $v0, 0x6cec58
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006cebb4: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006cebb8: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006cebbc: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006cebc0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006cebc4: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006cebc8: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cebcc: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cebe4;                           // 0x006cebd0: bnez $v0, 0x6cebe4
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cebd4: lw $a0, 0x24($sp)
    v0 = 0x3e;                                                  // 0x006cebd8: addiu $v0, $zero, 0x3e
    goto label_0x6cec5c;                                        // 0x006cebdc: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cebe0: sw $v0, 0x2c($sp)
label_0x6cebe4:
    v1 = *(int32_t*)(sp);                                       // 0x006cebe4: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cebe8: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cebec: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006cebf0: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cebf4: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cebf8: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cebfc: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cec00: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006cec04: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006cec08: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6cec58;                           // 0x006cec0c: beqz $v0, 0x6cec58
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006cec10: sw $v0, 0x14($s0)
    v0 = 1;                                                     // 0x006cec14: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006cec18: sw $v0, 8($s0)
label_0x6cec1c:
    func_006bf760();  // 6bf760                                 // 0x006cec1c: jal 0x6bf760
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006cec20: lw $a0, 0x30($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006cec24: sw $zero, 0x30($sp)
    func_006bf4a0();  // 6bf4a0                                 // 0x006cec28: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006cec2c: move $a0, $sp
    if (v0 != 0) goto label_0x6cec44;                           // 0x006cec30: bnez $v0, 0x6cec44
    v0 = *(int32_t*)(sp);                                       // 0x006cec34: lw $v0, 0($sp)
    v0 = 0x46;                                                  // 0x006cec38: addiu $v0, $zero, 0x46
    goto label_0x6cec5c;                                        // 0x006cec3c: b 0x6cec5c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cec40: sw $v0, 0x2c($sp)
label_0x6cec44:
    if (s2 == 0) goto label_0x6cec50;                           // 0x006cec44: beqz $s2, 0x6cec50
    *(uint32_t*)(s3) = v0;                                      // 0x006cec48: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006cec4c: sw $s0, 0($s2)
label_0x6cec50:
    goto label_0x6cecb0;                                        // 0x006cec50: b 0x6cecb0
    v0 = s0;                                                    // 0x006cec54: move $v0, $s0
label_0x6cec58:
    s4 = 0x803;                                                 // 0x006cec58: addiu $s4, $zero, 0x803
label_0x6cec5c:
    a2 = s4;                                                    // 0x006cec5c: move $a2, $s4
    a0 = 0xd;                                                   // 0x006cec60: addiu $a0, $zero, 0xd
    a1 = 0x8b;                                                  // 0x006cec64: addiu $a1, $zero, 0x8b
    a3 = 0;                                                     // 0x006cec68: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cec6c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cec70: move $t0, $zero
    if (s0 == 0) goto label_0x6cec9c;                           // 0x006cec74: beqz $s0, 0x6cec9c
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006cec78: lw $a0, 0x30($sp)
    if (s2 == 0) goto label_0x6cec90;                           // 0x006cec7c: beqz $s2, 0x6cec90
    /* nop */                                                   // 0x006cec80: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006cec84: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6cec9c;                          // 0x006cec88: beq $v0, $s0, 0x6cec9c
    /* nop */                                                   // 0x006cec8c: nop 
label_0x6cec90:
    func_006d1e60();  // 6d1e60                                 // 0x006cec90: jal 0x6d1e60
    a0 = s0;                                                    // 0x006cec94: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006cec98: lw $a0, 0x30($sp)
label_0x6cec9c:
    if (a0 == 0) goto label_0x6cecb0;                           // 0x006cec9c: beqz $a0, 0x6cecb0
    v0 = 0;                                                     // 0x006ceca0: move $v0, $zero
    func_006bf760();  // 6bf760                                 // 0x006ceca4: jal 0x6bf760
    /* nop */                                                   // 0x006ceca8: nop 
    v0 = 0;                                                     // 0x006cecac: move $v0, $zero
label_0x6cecb0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006cecb0: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006cecb4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cecb8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cecbc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cecc0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cecc4: ld $s0, 0x40($sp)
    return;                                                     // 0x006cecc8: jr $ra
    sp = sp + 0xa0;                                             // 0x006ceccc: addiu $sp, $sp, 0xa0
}