void func_0071fd68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071fd68: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0071fd6c: sd $ra, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0071fd70: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x0071fd74: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071fd78: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0071fd7c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071fd80: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0071fd84: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071fd88: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0071fd8c: move $s3, $a1
    s0 = s0 + 1;                                                // 0x0071fd90: addiu $s0, $s0, 1
    /* nop */                                                   // 0x0071fd94: nop 
label_0x71fd98:
    v0 = (s0 < 0x3e9) ? 1 : 0;                                  // 0x0071fd98: slti $v0, $s0, 0x3e9
    if (v0 == 0) goto label_0x71fde0;                           // 0x0071fd9c: beqz $v0, 0x71fde0
    v1 = -1;                                                    // 0x0071fda0: addiu $v1, $zero, -1
    a0 = s1;                                                    // 0x0071fda4: move $a0, $s1
    a1 = s3;                                                    // 0x0071fda8: move $a1, $s3
    func_001174d8();  // 1174d8                                 // 0x0071fdac: jal 0x1174d8
    a2 = s2;                                                    // 0x0071fdb0: move $a2, $s2
    a0 = 0x2710;                                                // 0x0071fdb4: addiu $a0, $zero, 0x2710
    if (v0 < 0) goto label_0x71fdcc;                            // 0x0071fdb8: bltz $v0, 0x71fdcc
    v1 = 0;                                                     // 0x0071fdbc: move $v1, $zero
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x0071fdc0: lw $v0, 0x24($s1)
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x71fde4; } // 0x0071fdc4: bnezl $v0, 0x71fde4
    /* (delay slot executed only when the branch above is taken) */  // 0x0071fdc8: ld $s0, 0($sp)
label_0x71fdcc:
    func_00115340();  // 115340                                 // 0x0071fdcc: jal 0x115340
    /* nop */                                                   // 0x0071fdd0: nop 
    if (v0 >= 0) goto label_0x71fd98;                           // 0x0071fdd4: bgez $v0, 0x71fd98
    s0 = s0 + 1;                                                // 0x0071fdd8: addiu $s0, $s0, 1
    v1 = -1;                                                    // 0x0071fddc: addiu $v1, $zero, -1
label_0x71fde0:
    s0 = *(int64_t*)(sp);                                       // 0x0071fde0: ld $s0, 0($sp)
label_0x71fde4:
    v0 = v1;                                                    // 0x0071fde4: move $v0, $v1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071fde8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071fdec: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071fdf0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0071fdf4: ld $ra, 0x20($sp)
    return;                                                     // 0x0071fdf8: jr $ra
    sp = sp + 0x30;                                             // 0x0071fdfc: addiu $sp, $sp, 0x30
}