void func_005cbd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 2);                                // 0x005cbd40: lhu $a1, 2($a0)
    v0 = 0x49 << 16;                                            // 0x005cbd44: lui $v0, 0x49
    v0 = 0x0048fff0;  // v0 + -0x10                             // 0x005cbd48: addiu $v0, $v0, -0x10
    v1 = (unsigned)a1 >> 5;                                     // 0x005cbd4c: srl $v1, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x005cbd50: andi $a0, $a1, 0x1f
    v1 = v1 << 2;                                               // 0x005cbd54: sll $v1, $v1, 2
    if (a1 >= 0) goto label_0x5cbd6c;                           // 0x005cbd58: bgez $a1, 0x5cbd6c
    v0 = v0 + v1;                                               // 0x005cbd5c: addu $v0, $v0, $v1
    if (a0 == 0) goto label_0x5cbd6c;                           // 0x005cbd60: beqz $a0, 0x5cbd6c
    /* nop */                                                   // 0x005cbd64: nop 
    a0 = a0 + -0x20;                                            // 0x005cbd68: addiu $a0, $a0, -0x20
label_0x5cbd6c:
    v0 = *(int32_t*)(v0);                                       // 0x005cbd6c: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x005cbd70: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x005cbd74: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x005cbd78: and $v0, $v0, $v1
    return;                                                     // 0x005cbd7c: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbd80: sltu $v0, $zero, $v0
}