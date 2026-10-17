void func_006d6170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d6170: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d6174: sd $s0, 0x10($sp)
    a2 = sp;                                                    // 0x006d6178: move $a2, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d617c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d6180: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d6184: sd $s1, 0x20($sp)
    func_006d65c0();  // 6d65c0                                 // 0x006d6188: jal 0x6d65c0
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d618c: sw $zero, 0xa0($s0)
    a1 = v0;                                                    // 0x006d6190: move $a1, $v0
    v1 = *(int32_t*)(a1);                                       // 0x006d6194: lw $v1, 0($a1)
    if (v1 != 0) { v0 = *(int32_t*)((v1) + 4); goto label_0x6d61b4; }  // 0x006d6198: bnezl $v1, 0x6d61b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d619c: lw $v0, 4($v1)
    v1 = *(int64_t*)((s0) + 0x80);                              // 0x006d61a0: ld $v1, 0x80($s0)
    v0 = 0;                                                     // 0x006d61a4: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006d61a8: daddiu $v1, $v1, 1
    goto label_0x6d6214;                                        // 0x006d61ac: b 0x6d6214
    *(uint64_t*)((s0) + 0x80) = v1;                             // 0x006d61b0: sd $v1, 0x80($s0)
label_0x6d61b4:
    a0 = v1;                                                    // 0x006d61b4: move $a0, $v1
    *(uint32_t*)(a1) = v0;                                      // 0x006d61b8: sw $v0, 0($a1)
    func_006defa8();  // 6defa8                                 // 0x006d61bc: jal 0x6defa8
    s1 = *(int32_t*)(v1);                                       // 0x006d61c0: lw $s1, 0($v1)
    v0 = *(int64_t*)((s0) + 0x78);                              // 0x006d61c4: ld $v0, 0x78($s0)
    v1 = *(int64_t*)((s0) + 0x30);                              // 0x006d61c8: ld $v1, 0x30($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d61cc: lw $a1, 0xc($s0)
    v0 = v0 + 1;                                                // 0x006d61d0: daddiu $v0, $v0, 1
    v1 = v1 + -1;                                               // 0x006d61d4: daddiu $v1, $v1, -1
    *(uint64_t*)((s0) + 0x78) = v0;                             // 0x006d61d8: sd $v0, 0x78($s0)
    a0 = ((unsigned)a1 < (unsigned)0x11) ? 1 : 0;               // 0x006d61dc: sltiu $a0, $a1, 0x11
    if (a0 != 0) goto label_0x6d6210;                           // 0x006d61e0: bnez $a0, 0x6d6210
    *(uint64_t*)((s0) + 0x30) = v1;                             // 0x006d61e4: sd $v1, 0x30($s0)
    a1 = (int64_t)a1 << 0x20;                                   // 0x006d61e8: dsll32 $a1, $a1, 0
    a0 = v1 << 8;  // 64-bit                                    // 0x006d61ec: dsll $a0, $v1, 8
    func_001104e8();  // 1104e8                                 // 0x006d61f0: jal 0x1104e8
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006d61f4: dsrl32 $a1, $a1, 0
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006d61f8: ld $v1, 0x28($s0)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006d61fc: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6d6214;                           // 0x006d6200: bnez $v1, 0x6d6214
    v0 = s1;                                                    // 0x006d6204: move $v0, $s1
    func_006d6498();  // 6d6498                                 // 0x006d6208: jal 0x6d6498
    a0 = s0;                                                    // 0x006d620c: move $a0, $s0
label_0x6d6210:
    v0 = s1;                                                    // 0x006d6210: move $v0, $s1
label_0x6d6214:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d6214: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d6218: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d621c: ld $s0, 0x10($sp)
    return;                                                     // 0x006d6220: jr $ra
    sp = sp + 0x40;                                             // 0x006d6224: addiu $sp, $sp, 0x40
}