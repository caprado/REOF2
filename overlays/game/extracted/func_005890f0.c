void func_005890f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005890f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005890f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005890f8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005890fc: move $s1, $a0
    if (s1 == 0) goto label_0x58913c;                           // 0x00589100: beqz $s1, 0x58913c
    *(vec128_t*)(sp) = s0;                                      // 0x00589104: sq $s0, 0($sp)
    func_005c5e00();  // 5c5e00                                 // 0x00589108: jal 0x5c5e00
    /* nop */                                                   // 0x0058910c: nop 
    v1 = v0 & 0xff;                                             // 0x00589110: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x58913c;                           // 0x00589114: beqz $v1, 0x58913c
    /* nop */                                                   // 0x00589118: nop 
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x0058911c: lbu $a1, 3($s1)
    s0 = v1 & 0xffff;                                           // 0x00589120: andi $s0, $v1, 0xffff
    a0 = s0;                                                    // 0x00589124: move $a0, $s0
    func_0058a180();  // 58a180                                 // 0x00589128: jal 0x58a180
    a2 = 2;                                                     // 0x0058912c: addiu $a2, $zero, 2
    a0 = s1;                                                    // 0x00589130: move $a0, $s1
    func_00589150();  // 589150                                 // 0x00589134: jal 0x589150
    a1 = s0;                                                    // 0x00589138: move $a1, $s0
label_0x58913c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058913c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00589140: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00589144: lq $s0, 0($sp)
    return;                                                     // 0x00589148: jr $ra
    sp = sp + 0x30;                                             // 0x0058914c: addiu $sp, $sp, 0x30
}