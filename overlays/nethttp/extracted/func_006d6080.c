void func_006d6080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d6080: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d6084: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d6088: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006d608c: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d6090: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006d6094: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d6098: sd $s2, 0x30($sp)
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d609c: sw $zero, 0xa0($s0)
    a0 = *(int64_t*)((s0) + 0x30);                              // 0x006d60a0: ld $a0, 0x30($s0)
    a1 = *(uint32_t*)((s0) + 0xc);                              // 0x006d60a4: lwu $a1, 0xc($s0)
    func_001104e8();  // 1104e8                                 // 0x006d60a8: jal 0x1104e8
    a0 = a0 << 8;  // 64-bit                                    // 0x006d60ac: dsll $a0, $a0, 8
    v1 = *(int64_t*)((s0) + 0x20);                              // 0x006d60b0: ld $v1, 0x20($s0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d60b4: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d60cc;                           // 0x006d60b8: bnez $v0, 0x6d60cc
    a0 = s0;                                                    // 0x006d60bc: move $a0, $s0
    func_006d6320();  // 6d6320                                 // 0x006d60c0: jal 0x6d6320
    a0 = s0;                                                    // 0x006d60c4: move $a0, $s0
    a0 = s0;                                                    // 0x006d60c8: move $a0, $s0
label_0x6d60cc:
    a1 = s1;                                                    // 0x006d60cc: move $a1, $s1
    func_006d65c0();  // 6d65c0                                 // 0x006d60d0: jal 0x6d65c0
    a2 = sp;                                                    // 0x006d60d4: move $a2, $sp
    s2 = v0;                                                    // 0x006d60d8: move $s2, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006d60dc: lw $v0, 0($s2)
    if (v0 != 0) { a0 = *(int32_t*)(v0); goto label_0x6d6140; } // 0x006d60e0: bnezl $v0, 0x6d6140
    /* (delay slot executed only when the branch above is taken) */  // 0x006d60e4: lw $a0, 0($v0)
    func_006def58();  // 6def58                                 // 0x006d60e8: jal 0x6def58
    a0 = 0x10;                                                  // 0x006d60ec: addiu $a0, $zero, 0x10
    v1 = v0;                                                    // 0x006d60f0: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)(v1) = s1; goto label_0x6d6110; }  // 0x006d60f4: bnezl $v1, 0x6d6110
    /* (delay slot executed only when the branch above is taken) */  // 0x006d60f8: sw $s1, 0($v1)
    v1 = *(int32_t*)((s0) + 0xa0);                              // 0x006d60fc: lw $v1, 0xa0($s0)
    v0 = 0;                                                     // 0x006d6100: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d6104: addiu $v1, $v1, 1
    goto label_0x6d6154;                                        // 0x006d6108: b 0x6d6154
    *(uint32_t*)((s0) + 0xa0) = v1;                             // 0x006d610c: sw $v1, 0xa0($s0)
label_0x6d6110:
    a0 = 0;                                                     // 0x006d6110: move $a0, $zero
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006d6114: sw $zero, 4($v1)
    v0 = *(int64_t*)(sp);                                       // 0x006d6118: ld $v0, 0($sp)
    *(uint64_t*)((v1) + 8) = v0;                                // 0x006d611c: sd $v0, 8($v1)
    *(uint32_t*)(s2) = v1;                                      // 0x006d6120: sw $v1, 0($s2)
    v0 = *(int64_t*)((s0) + 0x68);                              // 0x006d6124: ld $v0, 0x68($s0)
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006d6128: ld $v1, 0x30($s0)
    v0 = v0 + 1;                                                // 0x006d612c: daddiu $v0, $v0, 1
    v1 = v1 + 1;                                                // 0x006d6130: daddiu $v1, $v1, 1
    *(uint64_t*)((s0) + 0x68) = v0;                             // 0x006d6134: sd $v0, 0x68($s0)
    goto label_0x6d6150;                                        // 0x006d6138: b 0x6d6150
    *(uint64_t*)((s0) + 0x30) = v1;                             // 0x006d613c: sd $v1, 0x30($s0)
label_0x6d6140:
    *(uint32_t*)(v0) = s1;                                      // 0x006d6140: sw $s1, 0($v0)
    v0 = *(int64_t*)((s0) + 0x70);                              // 0x006d6144: ld $v0, 0x70($s0)
    v0 = v0 + 1;                                                // 0x006d6148: daddiu $v0, $v0, 1
    *(uint64_t*)((s0) + 0x70) = v0;                             // 0x006d614c: sd $v0, 0x70($s0)
label_0x6d6150:
    v0 = a0;                                                    // 0x006d6150: move $v0, $a0
label_0x6d6154:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d6154: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d6158: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d615c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d6160: ld $s0, 0x10($sp)
    return;                                                     // 0x006d6164: jr $ra
    sp = sp + 0x50;                                             // 0x006d6168: addiu $sp, $sp, 0x50
}