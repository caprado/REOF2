void func_00550700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x00550700: lui $at, 0x31
    v1 = a0 & 0xff;                                             // 0x00550704: andi $v1, $a0, 0xff
    v0 = g_00313814;  // Global at 0x00313814                   // 0x00550708: lw $v0, 0x3814($at)
    at = 1 << 16;                                               // 0x0055070c: lui $at, 1
    at = v0 + at;                                               // 0x00550710: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x8000);                           // 0x00550714: lw $a0, -0x8000($at)
    goto label_0x550738;                                        // 0x00550718: b 0x550738
    a1 = 0;                                                     // 0x0055071c: move $a1, $zero
label_0x550720:
    v0 = *(uint8_t*)(v0);                                       // 0x00550720: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x550734;                          // 0x00550724: bne $v1, $v0, 0x550734
    v0 = a1 & 0xff;                                             // 0x00550728: andi $v0, $a1, 0xff
    goto label_0x550748;                                        // 0x0055072c: b 0x550748
    /* nop */                                                   // 0x00550730: nop 
label_0x550734:
    a1 = a1 + 1;                                                // 0x00550734: addiu $a1, $a1, 1
label_0x550738:
    v0 = ((unsigned)a1 < (unsigned)0x10) ? 1 : 0;               // 0x00550738: sltiu $v0, $a1, 0x10
    if (v0 != 0) goto label_0x550720;                           // 0x0055073c: bnez $v0, 0x550720
    v0 = a0 + a1;                                               // 0x00550740: addu $v0, $a0, $a1
    v0 = 0xff;                                                  // 0x00550744: addiu $v0, $zero, 0xff
label_0x550748:
    return;                                                     // 0x00550748: jr $ra
}