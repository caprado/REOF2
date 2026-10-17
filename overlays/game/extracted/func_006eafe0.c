void func_006eafe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eafe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eafe4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eafe8: sq $s0, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006eafec: jal 0x6efe00
    s0 = a1;                                                    // 0x006eaff0: move $s0, $a1
    if (v0 == 0) goto label_0x6eb03c;                           // 0x006eaff4: beqz $v0, 0x6eb03c
    /* nop */                                                   // 0x006eaff8: nop 
    a2 = *(int16_t*)(s0);                                       // 0x006eaffc: lh $a2, 0($s0)
    a1 = 2;                                                     // 0x006eb000: addiu $a1, $zero, 2
    a0 = 3;                                                     // 0x006eb004: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x006eb008: addiu $v1, $zero, 1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006eb00c: mtc1 $a2, $f0
    /* nop */                                                   // 0x006eb010: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb014: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006eb018: swc1 $f0, 0x38($v0)
    *(uint8_t*)((v0) + 8) = a1;                                 // 0x006eb01c: sb $a1, 8($v0)
    *(uint8_t*)((v0) + 9) = a0;                                 // 0x006eb020: sb $a0, 9($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006eb024: sb $zero, 0xb($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006eb028: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xc55) = v1;                             // 0x006eb02c: sb $v1, 0xc55($v0)
    v1 = *(uint8_t*)((v0) + 0x115);                             // 0x006eb030: lbu $v1, 0x115($v0)
    v1 = v1 | 1;                                                // 0x006eb034: ori $v1, $v1, 1
    *(uint8_t*)((v0) + 0x115) = v1;                             // 0x006eb038: sb $v1, 0x115($v0)
label_0x6eb03c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb03c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb040: lq $s0, 0($sp)
    return;                                                     // 0x006eb044: jr $ra
    sp = sp + 0x20;                                             // 0x006eb048: addiu $sp, $sp, 0x20
}