void func_005791d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005791d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005791d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005791d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005791dc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005791e0: move $s3, $a0
    s2 = a2;                                                    // 0x005791e4: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005791e8: sq $s1, 0x10($sp)
    a0 = s2;                                                    // 0x005791ec: move $a0, $s2
    *(vec128_t*)(sp) = s0;                                      // 0x005791f0: sq $s0, 0($sp)
    v1 = a0 + -1;                                               // 0x005791f4: addiu $v1, $a0, -1
    s1 = a3;                                                    // 0x005791f8: move $s1, $a3
    if (a0 == 0) goto label_0x579248;                           // 0x005791fc: beqz $a0, 0x579248
    s2 = v1 & 0xff;                                             // 0x00579200: andi $s2, $v1, 0xff
    t1 = *(int32_t*)(s3);                                       // 0x00579204: lw $t1, 0($s3)
    s0 = a1 & 0xffff;                                           // 0x00579208: andi $s0, $a1, 0xffff
    a0 = s1;                                                    // 0x0057920c: move $a0, $s1
    a1 = 0x50;                                                  // 0x00579210: addiu $a1, $zero, 0x50
    a2 = 0x17c;                                                 // 0x00579214: addiu $a2, $zero, 0x17c
    a3 = s0;                                                    // 0x00579218: move $a3, $s0
    func_001b42c0();  // 1b42c0                                 // 0x0057921c: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x00579220: addiu $t0, $zero, 0x18
    if (s2 == 0) goto label_0x579248;                           // 0x00579224: beqz $s2, 0x579248
    /* nop */                                                   // 0x00579228: nop 
    t1 = *(int32_t*)((s3) + 4);                                 // 0x0057922c: lw $t1, 4($s3)
    a0 = s1;                                                    // 0x00579230: move $a0, $s1
    a3 = s0;                                                    // 0x00579234: move $a3, $s0
    a1 = 0x50;                                                  // 0x00579238: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x0057923c: addiu $a2, $zero, 0x198
    func_001b42c0();  // 1b42c0                                 // 0x00579240: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x00579244: addiu $t0, $zero, 0x18
label_0x579248:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00579248: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057924c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00579250: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00579254: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579258: lq $s0, 0($sp)
    return;                                                     // 0x0057925c: jr $ra
    sp = sp + 0x50;                                             // 0x00579260: addiu $sp, $sp, 0x50
}