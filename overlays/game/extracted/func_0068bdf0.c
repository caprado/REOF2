void func_0068bdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x68be04;                           // 0x0068bdf0: beqz $a0, 0x68be04
    a2 = 0;                                                     // 0x0068bdf4: move $a2, $zero
    v0 = *(int8_t*)(a0);                                        // 0x0068bdf8: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x68be0c;                           // 0x0068bdfc: bnez $v0, 0x68be0c
    v0 = a1 & 0xff;                                             // 0x0068be00: andi $v0, $a1, 0xff
label_0x68be04:
    goto label_0x68be50;                                        // 0x0068be04: b 0x68be50
    v0 = 0;                                                     // 0x0068be08: move $v0, $zero
label_0x68be0c:
    a0 = *(uint8_t*)((a0) + 0x19);                              // 0x0068be0c: lbu $a0, 0x19($a0)
    a1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068be10: lw $a1, -0x6124($gp)
    v1 = 1;                                                     // 0x0068be14: addiu $v1, $zero, 1
    v0 = v1 << v0;                                              // 0x0068be18: sllv $v0, $v1, $v0
    a3 = 0;                                                     // 0x0068be1c: move $a3, $zero
    goto label_0x68be3c;                                        // 0x0068be20: b 0x68be3c
    a0 = a0 | v0;                                               // 0x0068be24: or $a0, $a0, $v0
label_0x68be28:
    v0 = a0 & v0;                                               // 0x0068be28: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x68be38;                           // 0x0068be2c: beqz $v0, 0x68be38
    /* nop */                                                   // 0x0068be30: nop 
    a2 = a2 + 1;                                                // 0x0068be34: addiu $a2, $a2, 1
label_0x68be38:
    a3 = a3 + 1;                                                // 0x0068be38: addiu $a3, $a3, 1
label_0x68be3c:
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x0068be3c: slt $v0, $a3, $a1
    if (v0 != 0) goto label_0x68be28;                           // 0x0068be40: bnez $v0, 0x68be28
    v0 = v1 << a3;                                              // 0x0068be44: sllv $v0, $v1, $a3
    v0 = (int64_t)a2 << 0x38;                                   // 0x0068be48: dsll32 $v0, $a2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068be4c: dsra32 $v0, $v0, 0x18
label_0x68be50:
    return;                                                     // 0x0068be50: jr $ra
}