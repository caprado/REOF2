void func_0055b300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b300: addiu $sp, $sp, -0x30
    a1 = 0x58;                                                  // 0x0055b304: addiu $a1, $zero, 0x58
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b308: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b30c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055b310: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055b314: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055b318: lui $a0, 0x67
    func_00558650();  // 558650                                 // 0x0055b31c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b320: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b324: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055b328: andi $s0, $v0, 0xffff
    a1 = s1;                                                    // 0x0055b32c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055b330: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b334: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b338: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055b33c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b340: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055b344: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055b348: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055b34c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055b350: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b354: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b358: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b35c: lq $s0, 0($sp)
    return;                                                     // 0x0055b360: jr $ra
    sp = sp + 0x30;                                             // 0x0055b364: addiu $sp, $sp, 0x30
}