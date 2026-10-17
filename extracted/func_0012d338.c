void func_0012d338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0012d338: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x0012d33c: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0012d340: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0012d344: sd $s0, 0($sp)
    s0 = 0x001fe388;  // v0 + -0x1c78                           // 0x0012d348: addiu $s0, $v0, -0x1c78
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012d34c: sd $s1, 8($sp)
    s1 = 0xf;                                                   // 0x0012d350: addiu $s1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012d354: sd $s2, 0x10($sp)
    s2 = 1;                                                     // 0x0012d358: addiu $s2, $zero, 1
    /* nop */                                                   // 0x0012d35c: nop 
label_0x12d360:
    v0 = *(int8_t*)(s0);                                        // 0x0012d360: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x12d378; }        // 0x0012d364: bnel $v0, $s2, 0x12d378
    /* (delay slot executed only when the branch above is taken) */  // 0x0012d368: addiu $s1, $s1, -1
    func_0012d2f8();  // 12d2f8                                 // 0x0012d36c: jal 0x12d2f8
    a0 = s0;                                                    // 0x0012d370: move $a0, $s0
    s1 = s1 + -1;                                               // 0x0012d374: addiu $s1, $s1, -1
label_0x12d378:
    if (s1 >= 0) goto label_0x12d360;                           // 0x0012d378: bgez $s1, 0x12d360
    s0 = s0 + 0x9c;                                             // 0x0012d37c: addiu $s0, $s0, 0x9c
    s0 = *(int64_t*)(sp);                                       // 0x0012d380: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012d384: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012d388: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0012d38c: ld $ra, 0x18($sp)
    return;                                                     // 0x0012d390: jr $ra
    sp = sp + 0x20;                                             // 0x0012d394: addiu $sp, $sp, 0x20
}