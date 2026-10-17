void func_006bf0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf0e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf0e4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006bf0e8: move $s2, $a0
    a0 = sp;                                                    // 0x006bf0ec: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf0f0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf0f4: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006bf0f8: move $s1, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bf0fc: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x006bf100: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf104: sd $ra, 0x30($sp)
    func_006bed70();  // 6bed70                                 // 0x006bf108: jal 0x6bed70
    s0 = a1;                                                    // 0x006bf10c: move $s0, $a1
    goto label_0x6bf1d0;                                        // 0x006bf110: b 0x6bf1d0
    a0 = s2;                                                    // 0x006bf114: move $a0, $s2
label_0x6bf118:
    a0 = s0;                                                    // 0x006bf118: move $a0, $s0
    a1 = s2;                                                    // 0x006bf11c: move $a1, $s2
    func_006bd490();  // 6bd490                                 // 0x006bf120: jal 0x6bd490
    a2 = sp;                                                    // 0x006bf124: move $a2, $sp
    s0 = v0;                                                    // 0x006bf128: move $s0, $v0
    if (s0 != 0) goto label_0x6bf230;                           // 0x006bf12c: bnez $s0, 0x6bf230
    /* nop */                                                   // 0x006bf130: nop 
    a0 = sp;                                                    // 0x006bf134: move $a0, $sp
    func_006bd188();  // 6bd188                                 // 0x006bf138: jal 0x6bd188
    a1 = s3;                                                    // 0x006bf13c: move $a1, $s3
    if (v0 > 0) goto label_0x6bf160;                            // 0x006bf140: bgtz $v0, 0x6bf160
    a0 = sp;                                                    // 0x006bf144: move $a0, $sp
    a0 = s3;                                                    // 0x006bf148: move $a0, $s3
    a2 = s1;                                                    // 0x006bf14c: move $a2, $s1
    func_006bd490();  // 6bd490                                 // 0x006bf150: jal 0x6bd490
    a1 = sp;                                                    // 0x006bf154: move $a1, $sp
    goto label_0x6bf230;                                        // 0x006bf158: b 0x6bf230
    s0 = v0;                                                    // 0x006bf15c: move $s0, $v0
label_0x6bf160:
    func_006bd118();  // 6bd118                                 // 0x006bf160: jal 0x6bd118
    a1 = s1;                                                    // 0x006bf164: move $a1, $s1
    s0 = v0;                                                    // 0x006bf168: move $s0, $v0
    if (s0 != 0) goto label_0x6bf230;                           // 0x006bf16c: bnez $s0, 0x6bf230
    a1 = s3;                                                    // 0x006bf170: move $a1, $s3
    a0 = s1;                                                    // 0x006bf174: move $a0, $s1
    func_006bff40();  // 6bff40                                 // 0x006bf178: jal 0x6bff40
    a2 = sp;                                                    // 0x006bf17c: move $a2, $sp
    s0 = v0;                                                    // 0x006bf180: move $s0, $v0
    if (s0 != 0) goto label_0x6bf230;                           // 0x006bf184: bnez $s0, 0x6bf230
    v0 = 1;                                                     // 0x006bf188: addiu $v0, $zero, 1
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bf18c: lw $a0, 4($sp)
    if (a0 != v0) { a0 = s3; goto label_0x6bf1b8; }             // 0x006bf190: bnel $a0, $v0, 0x6bf1b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf194: move $a0, $s3
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bf198: lw $v0, 8($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006bf19c: ld $v1, 0($v0)
    if (v1 != 0) { a0 = s3; goto label_0x6bf1b8; }              // 0x006bf1a0: bnezl $v1, 0x6bf1b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf1a4: move $a0, $s3
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006bf1a8: lw $v0, 8($s1)
    *(uint32_t*)((s1) + 4) = a0;                                // 0x006bf1ac: sw $a0, 4($s1)
    goto label_0x6bf230;                                        // 0x006bf1b0: b 0x6bf230
    *(uint64_t*)(v0) = 0;                                       // 0x006bf1b4: sd $zero, 0($v0)
label_0x6bf1b8:
    a2 = s1;                                                    // 0x006bf1b8: move $a2, $s1
    func_006bd490();  // 6bd490                                 // 0x006bf1bc: jal 0x6bd490
    a1 = sp;                                                    // 0x006bf1c0: move $a1, $sp
    goto label_0x6bf230;                                        // 0x006bf1c4: b 0x6bf230
    s0 = v0;                                                    // 0x006bf1c8: move $s0, $v0
    /* nop */                                                   // 0x006bf1cc: nop 
label_0x6bf1d0:
    func_006bd188();  // 6bd188                                 // 0x006bf1d0: jal 0x6bd188
    a1 = s0;                                                    // 0x006bf1d4: move $a1, $s0
    if (v0 < 0) goto label_0x6bf118;                            // 0x006bf1d8: bltz $v0, 0x6bf118
    a1 = s0;                                                    // 0x006bf1dc: move $a1, $s0
    a0 = s2;                                                    // 0x006bf1e0: move $a0, $s2
    func_006bd490();  // 6bd490                                 // 0x006bf1e4: jal 0x6bd490
    a2 = s1;                                                    // 0x006bf1e8: move $a2, $s1
    s0 = v0;                                                    // 0x006bf1ec: move $s0, $v0
    if (s0 != 0) goto label_0x6bf230;                           // 0x006bf1f0: bnez $s0, 0x6bf230
    /* nop */                                                   // 0x006bf1f4: nop 
    a0 = s1;                                                    // 0x006bf1f8: move $a0, $s1
    func_006bd188();  // 6bd188                                 // 0x006bf1fc: jal 0x6bd188
    a1 = s3;                                                    // 0x006bf200: move $a1, $s3
    if (v0 < 0) goto label_0x6bf230;                            // 0x006bf204: bltz $v0, 0x6bf230
    a1 = s3;                                                    // 0x006bf208: move $a1, $s3
    a0 = s1;                                                    // 0x006bf20c: move $a0, $s1
    func_006bff40();  // 6bff40                                 // 0x006bf210: jal 0x6bff40
    a2 = sp;                                                    // 0x006bf214: move $a2, $sp
    s0 = v0;                                                    // 0x006bf218: move $s0, $v0
    if (s0 != 0) goto label_0x6bf230;                           // 0x006bf21c: bnez $s0, 0x6bf230
    a1 = s1;                                                    // 0x006bf220: move $a1, $s1
    func_006bd118();  // 6bd118                                 // 0x006bf224: jal 0x6bd118
    a0 = sp;                                                    // 0x006bf228: move $a0, $sp
    s0 = v0;                                                    // 0x006bf22c: move $s0, $v0
label_0x6bf230:
    func_006bed80();  // 6bed80                                 // 0x006bf230: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf234: move $a0, $sp
    v0 = s0;                                                    // 0x006bf238: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf23c: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf240: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf244: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bf248: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf24c: ld $ra, 0x30($sp)
    return;                                                     // 0x006bf250: jr $ra
    sp = sp + 0x40;                                             // 0x006bf254: addiu $sp, $sp, 0x40
}