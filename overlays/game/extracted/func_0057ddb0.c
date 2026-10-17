void func_0057ddb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057ddb0: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0057ddb4: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0057ddb8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057ddbc: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057ddc0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057ddc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057ddc8: sq $s1, 0x10($sp)
    a0 = a1;                                                    // 0x0057ddcc: move $a0, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057ddd0: sq $s0, 0($sp)
    s2 = a2;                                                    // 0x0057ddd4: move $s2, $a2
    s1 = a3;                                                    // 0x0057ddd8: move $s1, $a3
    s0 = t0;                                                    // 0x0057dddc: move $s0, $t0
    func_00545580();  // 545580                                 // 0x0057dde0: jal 0x545580
    a1 = 0;                                                     // 0x0057dde4: move $a1, $zero
    if (v0 == 0) goto label_0x57de24;                           // 0x0057dde8: beqz $v0, 0x57de24
    at = (s0 < 2) ? 1 : 0;                                      // 0x0057ddec: slti $at, $s0, 2
    if (at != 0) goto label_0x57de1c;                           // 0x0057ddf0: bnez $at, 0x57de1c
    a0 = s2;                                                    // 0x0057ddf4: move $a0, $s2
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ddf8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057ddfc: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0057de00: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x0057de04: div $zero, $v0, $s0
    /* nop */                                                   // 0x0057de08: nop 
    /* nop */                                                   // 0x0057de0c: nop 
    v0 = hi;                                                    // 0x0057de10: mfhi $v0
    s1 = s1 + v0;                                               // 0x0057de14: addu $s1, $s1, $v0
    a0 = s2;                                                    // 0x0057de18: move $a0, $s2
label_0x57de1c:
    func_001b8170();  // 1b8170                                 // 0x0057de1c: jal 0x1b8170
    a1 = s1;                                                    // 0x0057de20: move $a1, $s1
label_0x57de24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057de24: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057de28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057de2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057de30: lq $s0, 0($sp)
    return;                                                     // 0x0057de34: jr $ra
    sp = sp + 0x40;                                             // 0x0057de38: addiu $sp, $sp, 0x40
}