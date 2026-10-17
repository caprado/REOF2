void func_005d0310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d0310: addiu $sp, $sp, -0x30
    a2 = 0x81;                                                  // 0x005d0314: addiu $a2, $zero, 0x81
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d0318: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d031c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0320: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d0324: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d0328: lw $v1, 0x13f0($a0)
    s0 = a1;                                                    // 0x005d032c: move $s0, $a1
    a1 = s1 + 0x5e4;                                            // 0x005d0330: addiu $a1, $s1, 0x5e4
    v0 = v1 << 4;                                               // 0x005d0334: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0338: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d033c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0340: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0344: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x005d0348: addu $v0, $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005d034c: jal 0x107ab8
    a0 = v0 + 0x125a;                                           // 0x005d0350: addiu $a0, $v0, 0x125a
    a0 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d0354: lw $a0, 0x13f0($s1)
    v1 = 1;                                                     // 0x005d0358: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x005d035c: addiu $a0, $a0, 1
    *(uint32_t*)((s1) + 0x13f0) = a0;                           // 0x005d0360: sw $a0, 0x13f0($s1)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0364: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d0368: sb $zero, 2($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d036c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0370: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0374: lq $s0, 0($sp)
    return;                                                     // 0x005d0378: jr $ra
    sp = sp + 0x30;                                             // 0x005d037c: addiu $sp, $sp, 0x30
}