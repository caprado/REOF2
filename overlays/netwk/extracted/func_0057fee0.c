void func_0057fee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x0057fee0: addiu $sp, $sp, -0x110
    a2 = 0x100;                                                 // 0x0057fee4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x0057fee8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x0057feec: jal 0x583800
    a1 = sp + 0x10;                                             // 0x0057fef0: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057fef4: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x0057fef8: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x57ff1c;                           // 0x0057fefc: bnez $v0, 0x57ff1c
    at = 1 << 16;                                               // 0x0057ff00: lui $at, 1
    at = v1 + at;                                               // 0x0057ff04: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x0057ff08: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x57ff1c;                           // 0x0057ff0c: bnez $v0, 0x57ff1c
    a0 = sp + 0x10;                                             // 0x0057ff10: addiu $a0, $sp, 0x10
    func_00570610();  // 570610                                 // 0x0057ff14: jal 0x570610
    /* nop */                                                   // 0x0057ff18: nop 
label_0x57ff1c:
    ra = *(int64_t*)(sp);                                       // 0x0057ff1c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0057ff20: move $v0, $zero
    return;                                                     // 0x0057ff24: jr $ra
    sp = sp + 0x110;                                            // 0x0057ff28: addiu $sp, $sp, 0x110
}