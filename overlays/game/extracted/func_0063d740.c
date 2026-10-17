void func_0063d740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0063d740: addiu $sp, $sp, -0x10
    v0 = 0x200 << 16;                                           // 0x0063d744: lui $v0, 0x200
    *(uint64_t*)(sp) = ra;                                      // 0x0063d748: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0xbe8) = 0;                              // 0x0063d74c: sb $zero, 0xbe8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063d750: lw $v1, 0xbb8($a0)
    v0 = v1 | v0;                                               // 0x0063d754: or $v0, $v1, $v0
    func_001afb80();  // 1afb80                                 // 0x0063d758: jal 0x1afb80
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0063d75c: sw $v0, 0xbb8($a0)
    v1 = 1;                                                     // 0x0063d760: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63d770;                          // 0x0063d764: bne $v0, $v1, 0x63d770
    at = 0x31 << 16;                                            // 0x0063d768: lui $at, 0x31
    g_003137b8 = v1;  // Global at 0x003137b8                   // 0x0063d76c: sb $v1, 0x37b8($at)
label_0x63d770:
    ra = *(int64_t*)(sp);                                       // 0x0063d770: ld $ra, 0($sp)
    return;                                                     // 0x0063d774: jr $ra
    sp = sp + 0x10;                                             // 0x0063d778: addiu $sp, $sp, 0x10
}