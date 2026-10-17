void func_005ce170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a1);                                       // 0x005ce170: lw $v0, 0($a1)
    a0 = (int64_t)a0 << 0x38;                                   // 0x005ce174: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ce178: dsra32 $a0, $a0, 0x18
    goto label_0x5ce1a4;                                        // 0x005ce17c: b 0x5ce1a4
    a1 = a1 + 4;                                                // 0x005ce180: addiu $a1, $a1, 4
label_0x5ce184:
    v0 = v1 + 1;                                                // 0x005ce184: addiu $v0, $v1, 1
    v1 = *(int8_t*)(v1);                                        // 0x005ce188: lb $v1, 0($v1)
    if (v1 != a0) goto label_0x5ce19c;                          // 0x005ce18c: bne $v1, $a0, 0x5ce19c
    /* nop */                                                   // 0x005ce190: nop 
    goto label_0x5ce1b0;                                        // 0x005ce194: b 0x5ce1b0
    /* nop */                                                   // 0x005ce198: nop 
label_0x5ce19c:
    v0 = *(int32_t*)(a1);                                       // 0x005ce19c: lw $v0, 0($a1)
    a1 = a1 + 4;                                                // 0x005ce1a0: addiu $a1, $a1, 4
label_0x5ce1a4:
    if (v0 != 0) goto label_0x5ce184;                           // 0x005ce1a4: bnez $v0, 0x5ce184
    v1 = v0;                                                    // 0x005ce1a8: move $v1, $v0
    v0 = 0;                                                     // 0x005ce1ac: move $v0, $zero
label_0x5ce1b0:
    return;                                                     // 0x005ce1b0: jr $ra
}