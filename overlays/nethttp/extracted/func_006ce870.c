void func_006ce870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ce870: addiu $sp, $sp, -0xb0
    v0 = 4;                                                     // 0x006ce874: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006ce878: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ce87c: sd $s3, 0x70($sp)
    s5 = 0x82;                                                  // 0x006ce880: addiu $s5, $zero, 0x82
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ce884: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006ce888: move $s3, $a1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006ce88c: sd $ra, 0xa0($sp)
    s2 = a0;                                                    // 0x006ce890: move $s2, $a0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006ce894: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ce898: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ce89c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006ce8a0: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ce8a4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ce8a8: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ce8ac: sw $zero, 0x38($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006ce8b0: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6ce8c8;                           // 0x006ce8b4: beqz $s2, 0x6ce8c8
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ce8b8: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006ce8bc: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6ce8e8;                           // 0x006ce8c0: bnez $v0, 0x6ce8e8
    s0 = v0;                                                    // 0x006ce8c4: move $s0, $v0
label_0x6ce8c8:
    func_006d1e90();  // 6d1e90                                 // 0x006ce8c8: jal 0x6d1e90
    /* nop */                                                   // 0x006ce8cc: nop 
    s0 = v0;                                                    // 0x006ce8d0: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6ce8e8; } // 0x006ce8d4: bnezl $s0, 0x6ce8e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce8d8: lw $v1, 0($s3)
    v0 = 0x26;                                                  // 0x006ce8dc: addiu $v0, $zero, 0x26
    goto label_0x6ceb9c;                                        // 0x006ce8e0: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce8e4: sw $v0, 0x2c($sp)
label_0x6ce8e8:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ce8e8: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ce904;                           // 0x006ce8ec: beqz $v0, 0x6ce904
    *(uint32_t*)(sp) = v1;                                      // 0x006ce8f0: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ce8f4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ce8f8: dsra32 $v0, $v0, 0
    goto label_0x6ce908;                                        // 0x006ce8fc: b 0x6ce908
    v0 = v1 + v0;                                               // 0x006ce900: addu $v0, $v1, $v0
label_0x6ce904:
    v0 = 0;                                                     // 0x006ce904: move $v0, $zero
label_0x6ce908:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ce908: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ce90c: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006ce910: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006ce914: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ce92c;                           // 0x006ce918: bnez $v0, 0x6ce92c
    v0 = *(int32_t*)(sp);                                       // 0x006ce91c: lw $v0, 0($sp)
    v0 = 0x29;                                                  // 0x006ce920: addiu $v0, $zero, 0x29
    goto label_0x6ceb9c;                                        // 0x006ce924: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce928: sw $v0, 0x2c($sp)
label_0x6ce92c:
    s1 = sp + 0x38;                                             // 0x006ce92c: addiu $s1, $sp, 0x38
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce930: ld $a2, 0x18($sp)
    s4 = s1;                                                    // 0x006ce934: move $s4, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce938: sw $v0, 0x24($sp)
    a0 = s1;                                                    // 0x006ce93c: move $a0, $s1
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce940: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006ce944: move $a1, $sp
    if (v0 != 0) goto label_0x6ce95c;                           // 0x006ce948: bnez $v0, 0x6ce95c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce94c: lw $a0, 0x24($sp)
    v0 = 0x2a;                                                  // 0x006ce950: addiu $v0, $zero, 0x2a
    goto label_0x6ceb9c;                                        // 0x006ce954: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce958: sw $v0, 0x2c($sp)
label_0x6ce95c:
    v1 = *(int32_t*)(sp);                                       // 0x006ce95c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce960: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce964: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce968: dsubu $v0, $v0, $v1
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce96c: lw $a0, 0x38($sp)
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce970: sd $v0, 0x18($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006ce974: lw $v1, 0($a0)
    if (v1 != 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6ce988; }  // 0x006ce978: bnezl $v1, 0x6ce988
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce97c: lw $v0, 8($a0)
    goto label_0x6ce990;                                        // 0x006ce980: b 0x6ce990
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ce984: sw $zero, 4($s0)
label_0x6ce988:
    v1 = *(uint8_t*)(v0);                                       // 0x006ce988: lbu $v1, 0($v0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006ce98c: sw $v1, 4($s0)
label_0x6ce990:
    v0 = *(int32_t*)(sp);                                       // 0x006ce990: lw $v0, 0($sp)
    a0 = s4;                                                    // 0x006ce994: move $a0, $s4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce998: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce99c: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce9a0: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce9a4: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce9bc;                           // 0x006ce9a8: bnez $v0, 0x6ce9bc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce9ac: lw $a0, 0x24($sp)
    v0 = 0x2e;                                                  // 0x006ce9b0: addiu $v0, $zero, 0x2e
    goto label_0x6ceb9c;                                        // 0x006ce9b4: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce9b8: sw $v0, 0x2c($sp)
label_0x6ce9bc:
    v1 = *(int32_t*)(sp);                                       // 0x006ce9bc: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce9c0: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce9c4: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce9c8: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce9cc: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce9d0: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce9d4: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce9d8: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ce9dc: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ce9e0: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6ceb98;                           // 0x006ce9e4: beqz $v0, 0x6ceb98
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce9e8: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce9ec: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce9f0: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce9f4: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce9f8: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce9fc: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cea00: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cea18;                           // 0x006cea04: bnez $v0, 0x6cea18
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cea08: lw $a0, 0x24($sp)
    v0 = 0x30;                                                  // 0x006cea0c: addiu $v0, $zero, 0x30
    goto label_0x6ceb9c;                                        // 0x006cea10: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cea14: sw $v0, 0x2c($sp)
label_0x6cea18:
    v1 = *(int32_t*)(sp);                                       // 0x006cea18: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cea1c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cea20: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006cea24: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cea28: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cea2c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cea30: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cea34: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006cea38: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006cea3c: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6ceb98;                           // 0x006cea40: beqz $v0, 0x6ceb98
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006cea44: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006cea48: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006cea4c: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006cea50: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006cea54: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006cea58: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cea5c: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cea74;                           // 0x006cea60: bnez $v0, 0x6cea74
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cea64: lw $a0, 0x24($sp)
    v0 = 0x32;                                                  // 0x006cea68: addiu $v0, $zero, 0x32
    goto label_0x6ceb9c;                                        // 0x006cea6c: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cea70: sw $v0, 0x2c($sp)
label_0x6cea74:
    v1 = *(int32_t*)(sp);                                       // 0x006cea74: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cea78: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cea7c: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006cea80: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cea84: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cea88: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cea8c: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cea90: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006cea94: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006cea98: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6ceb98;                           // 0x006cea9c: beqz $v0, 0x6ceb98
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ceaa0: sw $v0, 0x14($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ceaa4: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ceaa8: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ceaac: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ceab0: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ceab4: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ceab8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cead0;                           // 0x006ceabc: bnez $v0, 0x6cead0
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ceac0: lw $a0, 0x24($sp)
    v0 = 0x34;                                                  // 0x006ceac4: addiu $v0, $zero, 0x34
    goto label_0x6ceb9c;                                        // 0x006ceac8: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceacc: sw $v0, 0x2c($sp)
label_0x6cead0:
    v1 = *(int32_t*)(sp);                                       // 0x006cead0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cead4: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cead8: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ceadc: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceae0: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceae4: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceae8: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceaec: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ceaf0: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006ceaf4: lw $a2, 0x18($s0)
    if (v0 == 0) goto label_0x6ceb98;                           // 0x006ceaf8: beqz $v0, 0x6ceb98
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ceafc: sw $v0, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ceb00: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ceb04: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb08: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ceb0c: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ceb10: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ceb14: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ceb2c;                           // 0x006ceb18: bnez $v0, 0x6ceb2c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ceb1c: lw $a0, 0x24($sp)
    v0 = 0x37;                                                  // 0x006ceb20: addiu $v0, $zero, 0x37
    goto label_0x6ceb9c;                                        // 0x006ceb24: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceb28: sw $v0, 0x2c($sp)
label_0x6ceb2c:
    v1 = *(int32_t*)(sp);                                       // 0x006ceb2c: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ceb30: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ceb34: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ceb38: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceb3c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceb40: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceb44: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceb48: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ceb4c: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x1c);                              // 0x006ceb50: lw $a2, 0x1c($s0)
    if (v0 == 0) goto label_0x6ceb98;                           // 0x006ceb54: beqz $v0, 0x6ceb98
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006ceb58: sw $v0, 0x1c($s0)
    func_006bf540();  // 6bf540                                 // 0x006ceb5c: jal 0x6bf540
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ceb60: lw $a0, 0x38($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ceb64: sw $zero, 0x38($sp)
    func_006bf280();  // 6bf280                                 // 0x006ceb68: jal 0x6bf280
    a0 = sp;                                                    // 0x006ceb6c: move $a0, $sp
    if (v0 != 0) goto label_0x6ceb84;                           // 0x006ceb70: bnez $v0, 0x6ceb84
    v0 = *(int32_t*)(sp);                                       // 0x006ceb74: lw $v0, 0($sp)
    v0 = 0x3d;                                                  // 0x006ceb78: addiu $v0, $zero, 0x3d
    goto label_0x6ceb9c;                                        // 0x006ceb7c: b 0x6ceb9c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceb80: sw $v0, 0x2c($sp)
label_0x6ceb84:
    if (s2 == 0) goto label_0x6ceb90;                           // 0x006ceb84: beqz $s2, 0x6ceb90
    *(uint32_t*)(s3) = v0;                                      // 0x006ceb88: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006ceb8c: sw $s0, 0($s2)
label_0x6ceb90:
    goto label_0x6cebf0;                                        // 0x006ceb90: b 0x6cebf0
    v0 = s0;                                                    // 0x006ceb94: move $v0, $s0
label_0x6ceb98:
    s5 = 0x803;                                                 // 0x006ceb98: addiu $s5, $zero, 0x803
label_0x6ceb9c:
    a2 = s5;                                                    // 0x006ceb9c: move $a2, $s5
    a0 = 0xd;                                                   // 0x006ceba0: addiu $a0, $zero, 0xd
    a1 = 0x8a;                                                  // 0x006ceba4: addiu $a1, $zero, 0x8a
    a3 = 0;                                                     // 0x006ceba8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cebac: jal 0x6d3230
    t0 = 0;                                                     // 0x006cebb0: move $t0, $zero
    if (s0 == 0) goto label_0x6cebdc;                           // 0x006cebb4: beqz $s0, 0x6cebdc
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006cebb8: lw $a0, 0x38($sp)
    if (s2 == 0) goto label_0x6cebd0;                           // 0x006cebbc: beqz $s2, 0x6cebd0
    /* nop */                                                   // 0x006cebc0: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006cebc4: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6cebdc;                          // 0x006cebc8: beq $v0, $s0, 0x6cebdc
    /* nop */                                                   // 0x006cebcc: nop 
label_0x6cebd0:
    func_006d2110();  // 6d2110                                 // 0x006cebd0: jal 0x6d2110
    a0 = s0;                                                    // 0x006cebd4: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006cebd8: lw $a0, 0x38($sp)
label_0x6cebdc:
    if (a0 == 0) goto label_0x6cebf0;                           // 0x006cebdc: beqz $a0, 0x6cebf0
    v0 = 0;                                                     // 0x006cebe0: move $v0, $zero
    func_006bf540();  // 6bf540                                 // 0x006cebe4: jal 0x6bf540
    /* nop */                                                   // 0x006cebe8: nop 
    v0 = 0;                                                     // 0x006cebec: move $v0, $zero
label_0x6cebf0:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006cebf0: ld $ra, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006cebf4: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006cebf8: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cebfc: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cec00: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cec04: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cec08: ld $s0, 0x40($sp)
    return;                                                     // 0x006cec0c: jr $ra
    sp = sp + 0xb0;                                             // 0x006cec10: addiu $sp, $sp, 0xb0
}