void func_006be030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006be030: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006be034: sd $s0, 0x30($sp)
    s0 = a3;                                                    // 0x006be038: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be03c: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x006be040: move $s2, $a0
    a0 = sp + 0x10;                                             // 0x006be044: addiu $a0, $sp, 0x10
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006be048: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006be04c: sd $s6, 0x60($sp)
    s6 = t1;                                                    // 0x006be050: move $s6, $t1
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006be054: sd $s7, 0x68($sp)
    s7 = t2;                                                    // 0x006be058: move $s7, $t2
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x006be05c: sd $fp, 0x70($sp)
    fp = t0;                                                    // 0x006be060: move $fp, $t0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006be064: sd $s1, 0x38($sp)
    s5 = 1;                                                     // 0x006be068: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006be06c: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006be070: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x006be074: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006be078: sw $a1, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006be07c: sw $a2, 0x24($sp)
    func_006bed70();  // 6bed70                                 // 0x006be080: jal 0x6bed70
    *(uint32_t*)((sp) + 0x28) = t3;                             // 0x006be084: sw $t3, 0x28($sp)
    goto label_0x6be198;                                        // 0x006be088: b 0x6be198
    a0 = s0 + -1;                                               // 0x006be08c: addiu $a0, $s0, -1
label_0x6be090:
    if (s3 <= 0) goto label_0x6be0c0;                           // 0x006be090: blez $s3, 0x6be0c0
    a0 = s2;                                                    // 0x006be094: move $a0, $s2
    s1 = s4;                                                    // 0x006be098: move $s1, $s4
    s0 = s3;                                                    // 0x006be09c: move $s0, $s3
    a0 = s1;                                                    // 0x006be0a0: move $a0, $s1
    /* nop */                                                   // 0x006be0a4: nop 
label_0x6be0a8:
    s1 = s1 + 0xc;                                              // 0x006be0a8: addiu $s1, $s1, 0xc
    func_006bed70();  // 6bed70                                 // 0x006be0ac: jal 0x6bed70
    s0 = s0 + -1;                                               // 0x006be0b0: addiu $s0, $s0, -1
    if (s0 != 0) goto label_0x6be0a8;                           // 0x006be0b4: bnez $s0, 0x6be0a8
    a0 = s1;                                                    // 0x006be0b8: move $a0, $s1
    a0 = s2;                                                    // 0x006be0bc: move $a0, $s2
label_0x6be0c0:
    a1 = s6;                                                    // 0x006be0c0: move $a1, $s6
    func_006bf3e8();  // 6bf3e8                                 // 0x006be0c4: jal 0x6bf3e8
    a2 = s4;                                                    // 0x006be0c8: move $a2, $s4
    s2 = v0;                                                    // 0x006be0cc: move $s2, $v0
    if (s2 != 0) goto label_0x6be1c0;                           // 0x006be0d0: bnez $s2, 0x6be1c0
    /* nop */                                                   // 0x006be0d4: nop 
    if (fp == s5) goto label_0x6be164;                          // 0x006be0d8: beq $fp, $s5, 0x6be164
    a0 = s4;                                                    // 0x006be0dc: move $a0, $s4
    a1 = s6;                                                    // 0x006be0e0: move $a1, $s6
    a2 = s7;                                                    // 0x006be0e4: move $a2, $s7
    func_006bf6b0();  // 6bf6b0                                 // 0x006be0e8: jal 0x6bf6b0
    a3 = sp + 0x10;                                             // 0x006be0ec: addiu $a3, $sp, 0x10
    s2 = v0;                                                    // 0x006be0f0: move $s2, $v0
    if (s2 != 0) goto label_0x6be1c0;                           // 0x006be0f4: bnez $s2, 0x6be1c0
    /* nop */                                                   // 0x006be0f8: nop 
    func_006c90c8();  // 6c90c8                                 // 0x006be0fc: jal 0x6c90c8
    a0 = *(int32_t*)((sp) + 0x80);                              // 0x006be100: lw $a0, 0x80($sp)
    s2 = v0;                                                    // 0x006be104: move $s2, $v0
    if (s2 != 0) goto label_0x6be1c0;                           // 0x006be108: bnez $s2, 0x6be1c0
    s0 = 1;                                                     // 0x006be10c: addiu $s0, $zero, 1
    s1 = s4 + 0xc;                                              // 0x006be110: addiu $s1, $s4, 0xc
    s5 = 3;                                                     // 0x006be114: addiu $s5, $zero, 3
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006be118: slt $v0, $s0, $s3
    /* nop */                                                   // 0x006be11c: nop 
label_0x6be120:
    if (v0 == 0) goto label_0x6be15c;                           // 0x006be120: beqz $v0, 0x6be15c
    s0 = s0 + 1;                                                // 0x006be124: addiu $s0, $s0, 1
    v0 = (fp < s5) ? 1 : 0;                                     // 0x006be128: slt $v0, $fp, $s5
    if (v0 != 0) goto label_0x6be15c;                           // 0x006be12c: bnez $v0, 0x6be15c
    s5 = s5 + 2;                                                // 0x006be130: addiu $s5, $s5, 2
    a0 = s1 + -0xc;                                             // 0x006be134: addiu $a0, $s1, -0xc
    t0 = s1;                                                    // 0x006be138: move $t0, $s1
    a1 = sp + 0x10;                                             // 0x006be13c: addiu $a1, $sp, 0x10
    a2 = s6;                                                    // 0x006be140: move $a2, $s6
    a3 = s7;                                                    // 0x006be144: move $a3, $s7
    func_006bf8b0();  // 6bf8b0                                 // 0x006be148: jal 0x6bf8b0
    s1 = s1 + 0xc;                                              // 0x006be14c: addiu $s1, $s1, 0xc
    s2 = v0;                                                    // 0x006be150: move $s2, $v0
    if (s2 == 0) goto label_0x6be120;                           // 0x006be154: beqz $s2, 0x6be120
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006be158: slt $v0, $s0, $s3
label_0x6be15c:
    if (s2 != 0) goto label_0x6be1c0;                           // 0x006be15c: bnez $s2, 0x6be1c0
    /* nop */                                                   // 0x006be160: nop 
label_0x6be164:
    v0 = *(int32_t*)((sp) + 0x80);                              // 0x006be164: lw $v0, 0x80($sp)
    t0 = s7;                                                    // 0x006be168: move $t0, $s7
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006be16c: lw $a2, 0x20($sp)
    t2 = s6;                                                    // 0x006be170: move $t2, $s6
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x006be174: lw $a3, 0x24($sp)
    a0 = s4;                                                    // 0x006be178: move $a0, $s4
    t3 = *(int32_t*)((sp) + 0x28);                              // 0x006be17c: lw $t3, 0x28($sp)
    a1 = s3;                                                    // 0x006be180: move $a1, $s3
    t1 = sp + 0x10;                                             // 0x006be184: addiu $t1, $sp, 0x10
    func_006be238();  // 6be238                                 // 0x006be188: jal 0x6be238
    *(uint32_t*)(sp) = v0;                                      // 0x006be18c: sw $v0, 0($sp)
    goto label_0x6be1c0;                                        // 0x006be190: b 0x6be1c0
    s2 = v0;                                                    // 0x006be194: move $s2, $v0
label_0x6be198:
    s3 = s5 << a0;                                              // 0x006be198: sllv $s3, $s5, $a0
    a0 = s3 << 1;                                               // 0x006be19c: sll $a0, $s3, 1
    a0 = a0 + s3;                                               // 0x006be1a0: addu $a0, $a0, $s3
    func_006c8dc8();  // 6c8dc8                                 // 0x006be1a4: jal 0x6c8dc8
    a0 = a0 << 2;                                               // 0x006be1a8: sll $a0, $a0, 2
    s4 = v0;                                                    // 0x006be1ac: move $s4, $v0
    if (s4 != 0) goto label_0x6be090;                           // 0x006be1b0: bnez $s4, 0x6be090
    /* nop */                                                   // 0x006be1b4: nop 
    s3 = 0;                                                     // 0x006be1b8: move $s3, $zero
    s2 = 0x100;                                                 // 0x006be1bc: addiu $s2, $zero, 0x100
label_0x6be1c0:
    if (s4 == 0) goto label_0x6be1fc;                           // 0x006be1c0: beqz $s4, 0x6be1fc
    /* nop */                                                   // 0x006be1c4: nop 
    if (s3 <= 0) goto label_0x6be1f4;                           // 0x006be1c8: blez $s3, 0x6be1f4
    /* nop */                                                   // 0x006be1cc: nop 
    s0 = s3;                                                    // 0x006be1d0: move $s0, $s3
    s1 = s4;                                                    // 0x006be1d4: move $s1, $s4
    a0 = s4;                                                    // 0x006be1d8: move $a0, $s4
    /* nop */                                                   // 0x006be1dc: nop 
label_0x6be1e0:
    s1 = s1 + 0xc;                                              // 0x006be1e0: addiu $s1, $s1, 0xc
    func_006bed80();  // 6bed80                                 // 0x006be1e4: jal 0x6bed80
    s0 = s0 + -1;                                               // 0x006be1e8: addiu $s0, $s0, -1
    if (s0 != 0) { a0 = s1; goto label_0x6be1e0; }              // 0x006be1ec: bnezl $s0, 0x6be1e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006be1f0: move $a0, $s1
label_0x6be1f4:
    func_006c8e58();  // 6c8e58                                 // 0x006be1f4: jal 0x6c8e58
    a0 = s4;                                                    // 0x006be1f8: move $a0, $s4
label_0x6be1fc:
    func_006bed80();  // 6bed80                                 // 0x006be1fc: jal 0x6bed80
    a0 = sp + 0x10;                                             // 0x006be200: addiu $a0, $sp, 0x10
    v0 = s2;                                                    // 0x006be204: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006be208: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006be20c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be210: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006be214: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006be218: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006be21c: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006be220: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006be224: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x006be228: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x006be22c: ld $ra, 0x78($sp)
    return;                                                     // 0x006be230: jr $ra
    sp = sp + 0x80;                                             // 0x006be234: addiu $sp, $sp, 0x80
}