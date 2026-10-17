void func_00544ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544ff0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x00544ff4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00544ff8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x00544ffc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x00545000: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00545004: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x545048;                          // 0x00545008: beq $a0, $v1, 0x545048
    /* nop */                                                   // 0x0054500c: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x00545010: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x54502c;                           // 0x00545014: bnez $v1, 0x54502c
    at = 0x63 << 16;                                            // 0x00545018: lui $at, 0x63
    v1 = 8;                                                     // 0x0054501c: addiu $v1, $zero, 8
    at = 0x63 << 16;                                            // 0x00545020: lui $at, 0x63
    goto label_0x545048;                                        // 0x00545024: b 0x545048
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x00545028: sb $v1, -0x2202($at)
label_0x54502c:
    a0 = 0x63 << 16;                                            // 0x0054502c: lui $a0, 0x63
    v0 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x00545030: lb $v0, -0x2202($at)
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x00545034: addiu $a0, $a0, -0x1c2c
    v0 = v0 + 1;                                                // 0x00545038: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054503c: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x00545040: jal 0x5581a0
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x00545044: sb $v0, -0x2202($at)
label_0x545048:
    ra = *(int64_t*)(sp);                                       // 0x00545048: ld $ra, 0($sp)
    return;                                                     // 0x0054504c: jr $ra
    sp = sp + 0x20;                                             // 0x00545050: addiu $sp, $sp, 0x20
}