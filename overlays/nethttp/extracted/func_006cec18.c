void func_006cec18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006cec18: addiu $sp, $sp, -0xa0
    v0 = 4;                                                     // 0x006cec1c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006cec20: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006cec24: sd $s3, 0x70($sp)
    s4 = 0x82;                                                  // 0x006cec28: addiu $s4, $zero, 0x82
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006cec2c: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006cec30: move $s3, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006cec34: sd $ra, 0x90($sp)
    s2 = a0;                                                    // 0x006cec38: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006cec3c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006cec40: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006cec44: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x38) = a2;                             // 0x006cec48: sd $a2, 0x38($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006cec4c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006cec50: sw $zero, 0x30($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006cec54: sw $s3, 0x28($sp)
    if (s2 == 0) goto label_0x6cec6c;                           // 0x006cec58: beqz $s2, 0x6cec6c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006cec5c: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006cec60: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6cec8c;                           // 0x006cec64: bnez $v0, 0x6cec8c
    s0 = v0;                                                    // 0x006cec68: move $s0, $v0
label_0x6cec6c:
    func_006d1e90();  // 6d1e90                                 // 0x006cec6c: jal 0x6d1e90
    /* nop */                                                   // 0x006cec70: nop 
    s0 = v0;                                                    // 0x006cec74: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6cec8c; } // 0x006cec78: bnezl $s0, 0x6cec8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cec7c: lw $v1, 0($s3)
    v0 = 0x24;                                                  // 0x006cec80: addiu $v0, $zero, 0x24
    goto label_0x6cef0c;                                        // 0x006cec84: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cec88: sw $v0, 0x2c($sp)
label_0x6cec8c:
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x006cec8c: ld $a0, 0x38($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006cec90: sw $v1, 0($sp)
    if (a0 == 0) goto label_0x6cecac;                           // 0x006cec94: beqz $a0, 0x6cecac
    a1 = a0;                                                    // 0x006cec98: move $a1, $a0
    v0 = (int64_t)a0 << 0x20;                                   // 0x006cec9c: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ceca0: dsra32 $v0, $v0, 0
    goto label_0x6cecb0;                                        // 0x006ceca4: b 0x6cecb0
    v0 = v1 + v0;                                               // 0x006ceca8: addu $v0, $v1, $v0
label_0x6cecac:
    v0 = 0;                                                     // 0x006cecac: move $v0, $zero
label_0x6cecb0:
    if (a1 == 0) goto label_0x6ced34;                           // 0x006cecb0: beqz $a1, 0x6ced34
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006cecb4: sw $v0, 0x20($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006cecb8: lw $a1, 0($sp)
    v1 = 2;                                                     // 0x006cecbc: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(a1);                                       // 0x006cecc0: lbu $v0, 0($a1)
    v0 = v0 & 0xdf;                                             // 0x006cecc4: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = sp; goto label_0x6ced38; }             // 0x006cecc8: bnel $v0, $v1, 0x6ced38
    /* (delay slot executed only when the branch above is taken) */  // 0x006ceccc: move $a0, $sp
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006cecd0: sw $a1, 0x24($sp)
    a2 = a0;                                                    // 0x006cecd4: move $a2, $a0
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x006cecd8: sd $a0, 0x18($sp)
    a1 = sp;                                                    // 0x006cecdc: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006cece0: jal 0x6bdbe8
    a0 = sp + 0x30;                                             // 0x006cece4: addiu $a0, $sp, 0x30
    if (v0 != 0) goto label_0x6cecfc;                           // 0x006cece8: bnez $v0, 0x6cecfc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cecec: lw $a0, 0x24($sp)
    v0 = 0x2b;                                                  // 0x006cecf0: addiu $v0, $zero, 0x2b
    goto label_0x6cef0c;                                        // 0x006cecf4: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cecf8: sw $v0, 0x2c($sp)
label_0x6cecfc:
    v1 = *(int32_t*)(sp);                                       // 0x006cecfc: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ced00: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ced04: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ced08: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ced0c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ced10: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ced14: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ced18: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ced1c: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006ced20: lw $a2, 0x18($s0)
    if (v0 == 0) goto label_0x6cef08;                           // 0x006ced24: beqz $v0, 0x6cef08
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ced28: sw $v0, 0x18($s0)
    goto label_0x6ceecc;                                        // 0x006ced2c: b 0x6ceecc
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006ced30: sw $zero, 8($s0)
label_0x6ced34:
    a0 = sp;                                                    // 0x006ced34: move $a0, $sp
label_0x6ced38:
    func_006bf300();  // 6bf300                                 // 0x006ced38: jal 0x6bf300
    a1 = sp + 0x38;                                             // 0x006ced3c: addiu $a1, $sp, 0x38
    if (v0 != 0) goto label_0x6ced54;                           // 0x006ced40: bnez $v0, 0x6ced54
    v0 = *(int32_t*)(sp);                                       // 0x006ced44: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006ced48: addiu $v0, $zero, 0x32
    goto label_0x6cef0c;                                        // 0x006ced4c: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ced50: sw $v0, 0x2c($sp)
label_0x6ced54:
    s1 = sp + 0x30;                                             // 0x006ced54: addiu $s1, $sp, 0x30
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ced58: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006ced5c: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ced60: sw $v0, 0x24($sp)
    func_006bdbe8();  // 6bdbe8                                 // 0x006ced64: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006ced68: move $a1, $sp
    if (v0 != 0) goto label_0x6ced80;                           // 0x006ced6c: bnez $v0, 0x6ced80
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ced70: lw $a0, 0x24($sp)
    v0 = 0x33;                                                  // 0x006ced74: addiu $v0, $zero, 0x33
    goto label_0x6cef0c;                                        // 0x006ced78: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ced7c: sw $v0, 0x2c($sp)
label_0x6ced80:
    v1 = *(int32_t*)(sp);                                       // 0x006ced80: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ced84: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ced88: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ced8c: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ced90: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ced94: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ced98: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ced9c: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ceda0: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ceda4: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6cef08;                           // 0x006ceda8: beqz $v0, 0x6cef08
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006cedac: sw $v0, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006cedb0: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006cedb4: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006cedb8: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006cedbc: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006cedc0: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cedc4: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ceddc;                           // 0x006cedc8: bnez $v0, 0x6ceddc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cedcc: lw $a0, 0x24($sp)
    v0 = 0x38;                                                  // 0x006cedd0: addiu $v0, $zero, 0x38
    goto label_0x6cef0c;                                        // 0x006cedd4: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cedd8: sw $v0, 0x2c($sp)
label_0x6ceddc:
    v1 = *(int32_t*)(sp);                                       // 0x006ceddc: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cede0: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cede4: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006cede8: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cedec: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cedf0: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cedf4: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cedf8: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006cedfc: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006cee00: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6cef08;                           // 0x006cee04: beqz $v0, 0x6cef08
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006cee08: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006cee0c: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006cee10: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006cee14: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006cee18: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006cee1c: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cee20: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cee38;                           // 0x006cee24: bnez $v0, 0x6cee38
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cee28: lw $a0, 0x24($sp)
    v0 = 0x3b;                                                  // 0x006cee2c: addiu $v0, $zero, 0x3b
    goto label_0x6cef0c;                                        // 0x006cee30: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cee34: sw $v0, 0x2c($sp)
label_0x6cee38:
    v1 = *(int32_t*)(sp);                                       // 0x006cee38: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cee3c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cee40: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006cee44: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006cee48: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006cee4c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006cee50: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006cee54: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006cee58: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006cee5c: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6cef08;                           // 0x006cee60: beqz $v0, 0x6cef08
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006cee64: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006cee68: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006cee6c: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006cee70: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006cee74: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006cee78: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006cee7c: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6cee94;                           // 0x006cee80: bnez $v0, 0x6cee94
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006cee84: lw $a0, 0x24($sp)
    v0 = 0x3e;                                                  // 0x006cee88: addiu $v0, $zero, 0x3e
    goto label_0x6cef0c;                                        // 0x006cee8c: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006cee90: sw $v0, 0x2c($sp)
label_0x6cee94:
    v1 = *(int32_t*)(sp);                                       // 0x006cee94: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006cee98: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006cee9c: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006ceea0: lw $a2, 0x30($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ceea4: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ceea8: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ceeac: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ceeb0: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ceeb4: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006ceeb8: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6cef08;                           // 0x006ceebc: beqz $v0, 0x6cef08
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ceec0: sw $v0, 0x14($s0)
    v0 = 1;                                                     // 0x006ceec4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006ceec8: sw $v0, 8($s0)
label_0x6ceecc:
    func_006bf540();  // 6bf540                                 // 0x006ceecc: jal 0x6bf540
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006ceed0: lw $a0, 0x30($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x006ceed4: sw $zero, 0x30($sp)
    func_006bf280();  // 6bf280                                 // 0x006ceed8: jal 0x6bf280
    a0 = sp;                                                    // 0x006ceedc: move $a0, $sp
    if (v0 != 0) goto label_0x6ceef4;                           // 0x006ceee0: bnez $v0, 0x6ceef4
    v0 = *(int32_t*)(sp);                                       // 0x006ceee4: lw $v0, 0($sp)
    v0 = 0x46;                                                  // 0x006ceee8: addiu $v0, $zero, 0x46
    goto label_0x6cef0c;                                        // 0x006ceeec: b 0x6cef0c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ceef0: sw $v0, 0x2c($sp)
label_0x6ceef4:
    if (s2 == 0) goto label_0x6cef00;                           // 0x006ceef4: beqz $s2, 0x6cef00
    *(uint32_t*)(s3) = v0;                                      // 0x006ceef8: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006ceefc: sw $s0, 0($s2)
label_0x6cef00:
    goto label_0x6cef60;                                        // 0x006cef00: b 0x6cef60
    v0 = s0;                                                    // 0x006cef04: move $v0, $s0
label_0x6cef08:
    s4 = 0x803;                                                 // 0x006cef08: addiu $s4, $zero, 0x803
label_0x6cef0c:
    a2 = s4;                                                    // 0x006cef0c: move $a2, $s4
    a0 = 0xd;                                                   // 0x006cef10: addiu $a0, $zero, 0xd
    a1 = 0x8b;                                                  // 0x006cef14: addiu $a1, $zero, 0x8b
    a3 = 0;                                                     // 0x006cef18: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cef1c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cef20: move $t0, $zero
    if (s0 == 0) goto label_0x6cef4c;                           // 0x006cef24: beqz $s0, 0x6cef4c
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006cef28: lw $a0, 0x30($sp)
    if (s2 == 0) goto label_0x6cef40;                           // 0x006cef2c: beqz $s2, 0x6cef40
    /* nop */                                                   // 0x006cef30: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006cef34: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6cef4c;                          // 0x006cef38: beq $v0, $s0, 0x6cef4c
    /* nop */                                                   // 0x006cef3c: nop 
label_0x6cef40:
    func_006d2110();  // 6d2110                                 // 0x006cef40: jal 0x6d2110
    a0 = s0;                                                    // 0x006cef44: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006cef48: lw $a0, 0x30($sp)
label_0x6cef4c:
    if (a0 == 0) goto label_0x6cef60;                           // 0x006cef4c: beqz $a0, 0x6cef60
    v0 = 0;                                                     // 0x006cef50: move $v0, $zero
    func_006bf540();  // 6bf540                                 // 0x006cef54: jal 0x6bf540
    /* nop */                                                   // 0x006cef58: nop 
    v0 = 0;                                                     // 0x006cef5c: move $v0, $zero
label_0x6cef60:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006cef60: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006cef64: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cef68: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cef6c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cef70: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cef74: ld $s0, 0x40($sp)
    return;                                                     // 0x006cef78: jr $ra
    sp = sp + 0xa0;                                             // 0x006cef7c: addiu $sp, $sp, 0xa0
}