void func_00660310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00660310: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00660314: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00660318: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066031c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00660320: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00660324: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00660328: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0066032c: jal 0x1afb50
    s0 = a2;                                                    // 0x00660330: move $s0, $a2
    if (v0 == 0) goto label_0x66036c;                           // 0x00660334: beqz $v0, 0x66036c
    /* nop */                                                   // 0x00660338: nop 
    v0 = 7;                                                     // 0x0066033c: addiu $v0, $zero, 7
    a0 = 5;                                                     // 0x00660340: addiu $a0, $zero, 5
    *(uint8_t*)((sp) + 0x40) = v0;                              // 0x00660344: sb $v0, 0x40($sp)
    a1 = sp + 0x40;                                             // 0x00660348: addiu $a1, $sp, 0x40
    v0 = 8;                                                     // 0x0066034c: addiu $v0, $zero, 8
    a2 = 0;                                                     // 0x00660350: move $a2, $zero
    *(uint8_t*)((sp) + 0x41) = v0;                              // 0x00660354: sb $v0, 0x41($sp)
    a3 = 4;                                                     // 0x00660358: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x44) = s2;                              // 0x0066035c: sb $s2, 0x44($sp)
    *(uint8_t*)((sp) + 0x45) = s1;                              // 0x00660360: sb $s1, 0x45($sp)
    func_001af640();  // 1af640                                 // 0x00660364: jal 0x1af640
    *(uint8_t*)((sp) + 0x46) = s0;                              // 0x00660368: sb $s0, 0x46($sp)
label_0x66036c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0066036c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00660370: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00660374: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00660378: lq $s0, 0($sp)
    return;                                                     // 0x0066037c: jr $ra
    sp = sp + 0x70;                                             // 0x00660380: addiu $sp, $sp, 0x70
}