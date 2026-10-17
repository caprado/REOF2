void func_0056fd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056fd20: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056fd24: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056fd28: sd $ra, 0x10($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056fd2c: ori $at, $at, 0xf694
    *(vec128_t*)(sp) = s0;                                      // 0x0056fd30: sq $s0, 0($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056fd34: lw $v1, -0x5d98($gp)
    s0 = v1 + at;                                               // 0x0056fd38: addu $s0, $v1, $at
label_0x56fd3c:
    s0 = *(int32_t*)(s0);                                       // 0x0056fd3c: lw $s0, 0($s0)
label_0x56fd40:
    if (s0 == 0) goto label_0x56fdf0;                           // 0x0056fd40: beqz $s0, 0x56fdf0
    /* nop */                                                   // 0x0056fd44: nop 
    a0 = *(int32_t*)((s0) + 0x104);                             // 0x0056fd48: lw $a0, 0x104($s0)
    if (a0 == 0) goto label_0x56fdf0;                           // 0x0056fd4c: beqz $a0, 0x56fdf0
    v1 = 4;                                                     // 0x0056fd50: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x56fda0;                          // 0x0056fd54: beq $a0, $v1, 0x56fda0
    /* nop */                                                   // 0x0056fd58: nop 
    v1 = 3;                                                     // 0x0056fd5c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56fd70;                          // 0x0056fd60: beq $a0, $v1, 0x56fd70
    /* nop */                                                   // 0x0056fd64: nop 
    goto label_0x56fd40;                                        // 0x0056fd68: b 0x56fd40
    s0 = *(int32_t*)(s0);                                       // 0x0056fd6c: lw $s0, 0($s0)
label_0x56fd70:
    a0 = *(int32_t*)((s0) + 0x118);                             // 0x0056fd70: lw $a0, 0x118($s0)
    v0 = *(int32_t*)((a0) + 0x64);                              // 0x0056fd74: lw $v0, 0x64($a0)
    /* call function at address in v0 */                        // 0x0056fd78: jalr $v0
    /* nop */                                                   // 0x0056fd7c: nop 
    func_0056f7d0();  // 56f7d0                                 // 0x0056fd80: jal 0x56f7d0
    a0 = s0;                                                    // 0x0056fd84: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x104);                             // 0x0056fd88: lw $a0, 0x104($s0)
    v1 = 3;                                                     // 0x0056fd8c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56fd3c;                          // 0x0056fd90: beq $a0, $v1, 0x56fd3c
    /* nop */                                                   // 0x0056fd94: nop 
    goto label_0x56fdf4;                                        // 0x0056fd98: b 0x56fdf4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056fd9c: ld $ra, 0x10($sp)
label_0x56fda0:
    func_007019e0();  // 7019e0                                 // 0x0056fda0: jal 0x7019e0
    /* nop */                                                   // 0x0056fda4: nop 
    if (v0 == 0) goto label_0x56fd3c;                           // 0x0056fda8: beqz $v0, 0x56fd3c
    /* nop */                                                   // 0x0056fdac: nop 
    a0 = *(int8_t*)((s0) + 0x10d);                              // 0x0056fdb0: lb $a0, 0x10d($s0)
    v1 = 2;                                                     // 0x0056fdb4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56fde0;                          // 0x0056fdb8: beq $a0, $v1, 0x56fde0
    v1 = 1;                                                     // 0x0056fdbc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56fdd0;                          // 0x0056fdc0: beq $a0, $v1, 0x56fdd0
    /* nop */                                                   // 0x0056fdc4: nop 
    goto label_0x56fd3c;                                        // 0x0056fdc8: b 0x56fd3c
    /* nop */                                                   // 0x0056fdcc: nop 
label_0x56fdd0:
    func_0056fa70();  // 56fa70                                 // 0x0056fdd0: jal 0x56fa70
    a0 = s0;                                                    // 0x0056fdd4: move $a0, $s0
    goto label_0x56fd3c;                                        // 0x0056fdd8: b 0x56fd3c
    /* nop */                                                   // 0x0056fddc: nop 
label_0x56fde0:
    func_0056fbe0();  // 56fbe0                                 // 0x0056fde0: jal 0x56fbe0
    a0 = s0;                                                    // 0x0056fde4: move $a0, $s0
    goto label_0x56fd3c;                                        // 0x0056fde8: b 0x56fd3c
    /* nop */                                                   // 0x0056fdec: nop 
label_0x56fdf0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056fdf0: ld $ra, 0x10($sp)
label_0x56fdf4:
    s0 = *(vec128_t*)(sp);                                      // 0x0056fdf4: lq $s0, 0($sp)
    return;                                                     // 0x0056fdf8: jr $ra
    sp = sp + 0x20;                                             // 0x0056fdfc: addiu $sp, $sp, 0x20
}