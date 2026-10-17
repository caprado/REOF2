void func_006d7ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d7ad0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d7ad4: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006d7ad8: lw $v0, 0($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006d7adc: lw $v1, 8($a0)
    if (v0 != 0) goto label_0x6d7b50;                           // 0x006d7ae0: bnez $v0, 0x6d7b50
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006d7ae4: lw $a1, 4($a0)
    if (v1 != 0) goto label_0x6d7b24;                           // 0x006d7ae8: bnez $v1, 0x6d7b24
    v0 = (unsigned)a1 >> 5;                                     // 0x006d7aec: srl $v0, $a1, 5
    v0 = (unsigned)a1 >> 5;                                     // 0x006d7af0: srl $v0, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x006d7af4: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x006d7af8: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x006d7afc: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x006d7b00: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x006d7b04: lui $v0, 0x49
    a0 = ~(a0 | 0);                                             // 0x006d7b08: nor $a0, $a0, $zero
    v0 = 0x00490030;  // v0 + 0x30                              // 0x006d7b0c: addiu $v0, $v0, 0x30
    v1 = v0 + v1;                                               // 0x006d7b10: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006d7b14: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x006d7b18: and $v0, $v0, $a0
    goto label_0x6d7b70;                                        // 0x006d7b1c: b 0x6d7b70
    *(uint32_t*)(v1) = v0;                                      // 0x006d7b20: sw $v0, 0($v1)
label_0x6d7b24:
    a0 = a1 & 0x1f;                                             // 0x006d7b24: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x006d7b28: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x006d7b2c: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x006d7b30: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x006d7b34: lui $v0, 0x49
    v0 = 0x00490030;  // v0 + 0x30                              // 0x006d7b38: addiu $v0, $v0, 0x30
    v1 = v0 + v1;                                               // 0x006d7b3c: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006d7b40: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x006d7b44: or $v0, $v0, $a0
    goto label_0x6d7b70;                                        // 0x006d7b48: b 0x6d7b70
    *(uint32_t*)(v1) = v0;                                      // 0x006d7b4c: sw $v0, 0($v1)
label_0x6d7b50:
    if (v1 != 0) goto label_0x6d7b68;                           // 0x006d7b50: bnez $v1, 0x6d7b68
    a0 = a1;                                                    // 0x006d7b54: move $a0, $a1
    func_006d7790();  // 6d7790                                 // 0x006d7b58: jal 0x6d7790
    a0 = a1;                                                    // 0x006d7b5c: move $a0, $a1
    goto label_0x6d7b74;                                        // 0x006d7b60: b 0x6d7b74
    ra = *(int64_t*)(sp);                                       // 0x006d7b64: ld $ra, 0($sp)
label_0x6d7b68:
    func_006d7630();  // 6d7630                                 // 0x006d7b68: jal 0x6d7630
    /* nop */                                                   // 0x006d7b6c: nop 
label_0x6d7b70:
    ra = *(int64_t*)(sp);                                       // 0x006d7b70: ld $ra, 0($sp)
label_0x6d7b74:
    v0 = 0;                                                     // 0x006d7b74: move $v0, $zero
    return;                                                     // 0x006d7b78: jr $ra
    sp = sp + 0x10;                                             // 0x006d7b7c: addiu $sp, $sp, 0x10
}