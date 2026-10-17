void func_00615bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x00615bc0: lw $v1, 0x24($a1)
    if (v1 != 0) goto label_0x615bd4;                           // 0x00615bc4: bnez $v1, 0x615bd4
    v0 = 0;                                                     // 0x00615bc8: move $v0, $zero
    goto label_0x615c28;                                        // 0x00615bcc: b 0x615c28
    /* nop */                                                   // 0x00615bd0: nop 
label_0x615bd4:
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x00615bd4: lbu $v0, 2($v1)
    if (v0 == 0) goto label_0x615be8;                           // 0x00615bd8: beqz $v0, 0x615be8
    v0 = 0;                                                     // 0x00615bdc: move $v0, $zero
    goto label_0x615c28;                                        // 0x00615be0: b 0x615c28
    /* nop */                                                   // 0x00615be4: nop 
label_0x615be8:
    a0 = *(uint8_t*)((v1) + 3);                                 // 0x00615be8: lbu $a0, 3($v1)
    v0 = 1;                                                     // 0x00615bec: addiu $v0, $zero, 1
    a0 = a0 << 1;                                               // 0x00615bf0: sll $a0, $a0, 1
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x00615bf4: lbu $v1, 3($a1)
    a0 = a0 + a1;                                               // 0x00615bf8: addu $a0, $a0, $a1
    if (v1 != v0) goto label_0x615c0c;                          // 0x00615bfc: bne $v1, $v0, 0x615c0c
    a0 = *(int16_t*)((a0) + 0xc00);                             // 0x00615c00: lh $a0, 0xc00($a0)
    goto label_0x615c10;                                        // 0x00615c04: b 0x615c10
    v0 = 0xfa0;                                                 // 0x00615c08: addiu $v0, $zero, 0xfa0
label_0x615c0c:
    v0 = 0xfa;                                                  // 0x00615c0c: addiu $v0, $zero, 0xfa
label_0x615c10:
    at = (a0 < v0) ? 1 : 0;                                     // 0x00615c10: slt $at, $a0, $v0
    if (at == 0) goto label_0x615c24;                           // 0x00615c14: beqz $at, 0x615c24
    /* nop */                                                   // 0x00615c18: nop 
    goto label_0x615c28;                                        // 0x00615c1c: b 0x615c28
    v0 = 0;                                                     // 0x00615c20: move $v0, $zero
label_0x615c24:
    v0 = 1;                                                     // 0x00615c24: addiu $v0, $zero, 1
label_0x615c28:
    return;                                                     // 0x00615c28: jr $ra
}