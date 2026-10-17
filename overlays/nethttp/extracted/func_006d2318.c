void func_006d2318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2318: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d231c: sd $ra, 0($sp)
    func_006cd050();  // 6cd050                                 // 0x006d2320: jal 0x6cd050
    /* nop */                                                   // 0x006d2324: nop 
    v1 = 0x6d << 16;                                            // 0x006d2328: lui $v1, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d232c: lui $a1, 0x6d
    a0 = v0;                                                    // 0x006d2330: move $a0, $v0
    v1 = 0x006d21c0;  // v1 + 0x21c0                            // 0x006d2334: addiu $v1, $v1, 0x21c0
    a1 = 0x006d2218;  // a1 + 0x2218                            // 0x006d2338: addiu $a1, $a1, 0x2218
    ra = *(int64_t*)(sp);                                       // 0x006d233c: ld $ra, 0($sp)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006d2340: sw $v1, 0x20($a0)
    v0 = 1;                                                     // 0x006d2344: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x006d2348: sw $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x38) = 0;                              // 0x006d234c: sw $zero, 0x38($a0)
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x006d2350: sw $zero, 0x28($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x006d2354: sw $zero, 0x2c($a0)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x006d2358: sw $zero, 0x30($a0)
    *(uint32_t*)((a0) + 0x34) = 0;                              // 0x006d235c: sw $zero, 0x34($a0)
    return;                                                     // 0x006d2360: jr $ra
    sp = sp + 0x10;                                             // 0x006d2364: addiu $sp, $sp, 0x10
}