void func_00561eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00561eb0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00561eb4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561eb8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561ebc: sq $s0, 0($sp)
    goto label_0x561f10;                                        // 0x00561ec0: b 0x561f10
    s0 = 0;                                                     // 0x00561ec4: move $s0, $zero
label_0x561ec8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561ec8: lw $v1, -0x5d98($gp)
    a0 = s0 & 0xffff;                                           // 0x00561ecc: andi $a0, $s0, 0xffff
    s1 = a0 << 2;                                               // 0x00561ed0: sll $s1, $a0, 2
    at = 6 << 16;                                               // 0x00561ed4: lui $at, 6
    v1 = v1 + s1;                                               // 0x00561ed8: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x00561edc: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00561ee0: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x561f20;                           // 0x00561ee4: beqz $a0, 0x561f20
    /* nop */                                                   // 0x00561ee8: nop 
    func_005774f0();  // 5774f0                                 // 0x00561eec: jal 0x5774f0
    /* nop */                                                   // 0x00561ef0: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561ef4: lw $a0, -0x5d98($gp)
    v1 = s0 + 1;                                                // 0x00561ef8: addiu $v1, $s0, 1
    s0 = v1 & 0xffff;                                           // 0x00561efc: andi $s0, $v1, 0xffff
    at = 6 << 16;                                               // 0x00561f00: lui $at, 6
    v1 = a0 + s1;                                               // 0x00561f04: addu $v1, $a0, $s1
    at = v1 + at;                                               // 0x00561f08: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x40) = 0;                             // 0x00561f0c: sw $zero, -0x40($at)
label_0x561f10:
    v1 = s0 & 0xffff;                                           // 0x00561f10: andi $v1, $s0, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x00561f14: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x561ec8;                           // 0x00561f18: bnez $v1, 0x561ec8
    /* nop */                                                   // 0x00561f1c: nop 
label_0x561f20:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00561f20: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00561f24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561f28: lq $s0, 0($sp)
    return;                                                     // 0x00561f2c: jr $ra
    sp = sp + 0x30;                                             // 0x00561f30: addiu $sp, $sp, 0x30
}