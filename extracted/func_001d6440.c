void func_001d6440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001d6440: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001d6444: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d6448: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001d644c: sq $s0, 0($sp)
    s1 = 0x33 << 16;                                            // 0x001d6450: lui $s1, 0x33
    s1 = 0x0032ea90;  // s1 + -0x1570                           // 0x001d6454: addiu $s1, $s1, -0x1570
    s0 = 0;                                                     // 0x001d6458: move $s0, $zero
label_0x1d645c:
    v1 = *(uint8_t*)(s1);                                       // 0x001d645c: lbu $v1, 0($s1)
    if (v1 == 0) goto label_0x1d6474;                           // 0x001d6460: beqz $v1, 0x1d6474
    /* nop */                                                   // 0x001d6464: nop 
    a1 = *(uint16_t*)((s1) + 0xc);                              // 0x001d6468: lhu $a1, 0xc($s1)
    func_001d63a0();  // 1d63a0                                 // 0x001d646c: jal 0x1d63a0
    a0 = *(uint16_t*)((s1) + 8);                                // 0x001d6470: lhu $a0, 8($s1)
label_0x1d6474:
    s0 = s0 + 1;                                                // 0x001d6474: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x001d6478: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x1d645c;                           // 0x001d647c: bnez $v1, 0x1d645c
    s1 = s1 + 0x10;                                             // 0x001d6480: addiu $s1, $s1, 0x10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001d6484: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d6488: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d648c: lq $s0, 0($sp)
    return;                                                     // 0x001d6490: jr $ra
    sp = sp + 0x30;                                             // 0x001d6494: addiu $sp, $sp, 0x30
}