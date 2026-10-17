void func_006e8ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8ab0: addiu $sp, $sp, -0x40
    v0 = (0 < a1) ? 1 : 0;                                      // 0x006e8ab4: slt $v0, $zero, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8ab8: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e8abc: sd $s0, 0($sp)
    s1 = 0 | 0x8001;                                            // 0x006e8ac0: ori $s1, $zero, 0x8001
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8ac4: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006e8ac8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8acc: sd $s2, 0x20($sp)
    if (v0 != 0) s1 = a1;                                       // 0x006e8ad0: movn $s1, $a1, $v0
    a2 = *(int32_t*)((s0) + 0x114);                             // 0x006e8ad4: lw $a2, 0x114($s0)
    v1 = (a2 < s1) ? 1 : 0;                                     // 0x006e8ad8: slt $v1, $a2, $s1
    if (v1 != 0) goto label_0x6e8af8;                           // 0x006e8adc: bnez $v1, 0x6e8af8
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006e8ae0: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x30);                              // 0x006e8ae4: lw $v0, 0x30($v1)
    if (v0 != 0) goto label_0x6e8b60;                           // 0x006e8ae8: bnez $v0, 0x6e8b60
    v0 = 1;                                                     // 0x006e8aec: addiu $v0, $zero, 1
    goto label_0x6e8afc;                                        // 0x006e8af0: b 0x6e8afc
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006e8af4: lw $a0, 0x30($v1)
label_0x6e8af8:
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006e8af8: lw $a0, 0x30($v1)
label_0x6e8afc:
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x006e8afc: lw $v0, 0x48($s0)
    if (a0 == 0) goto label_0x6e8b18;                           // 0x006e8b00: beqz $a0, 0x6e8b18
    s2 = v0 - a0;                                               // 0x006e8b04: subu $s2, $v0, $a0
    func_006def80();  // 6def80                                 // 0x006e8b08: jal 0x6def80
    a1 = s1;                                                    // 0x006e8b0c: move $a1, $s1
    goto label_0x6e8b24;                                        // 0x006e8b10: b 0x6e8b24
    a0 = v0;                                                    // 0x006e8b14: move $a0, $v0
label_0x6e8b18:
    func_006def58();  // 6def58                                 // 0x006e8b18: jal 0x6def58
    a0 = s1;                                                    // 0x006e8b1c: move $a0, $s1
    a0 = v0;                                                    // 0x006e8b20: move $a0, $v0
label_0x6e8b24:
    if (a0 == 0) goto label_0x6e8b44;                           // 0x006e8b24: beqz $a0, 0x6e8b44
    v1 = a0 + s2;                                               // 0x006e8b28: addu $v1, $a0, $s2
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e8b2c: lw $v0, 0x50($s0)
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x006e8b30: sw $a0, 0x30($v0)
    *(uint32_t*)((s0) + 0x114) = s1;                            // 0x006e8b34: sw $s1, 0x114($s0)
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x006e8b38: sw $v1, 0x48($s0)
    goto label_0x6e8b60;                                        // 0x006e8b3c: b 0x6e8b60
    v0 = 1;                                                     // 0x006e8b40: addiu $v0, $zero, 1
label_0x6e8b44:
    a0 = 0x14;                                                  // 0x006e8b44: addiu $a0, $zero, 0x14
    a1 = 0xda;                                                  // 0x006e8b48: addiu $a1, $zero, 0xda
    a2 = 0x21;                                                  // 0x006e8b4c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006e8b50: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8b54: jal 0x6d3230
    t0 = 0;                                                     // 0x006e8b58: move $t0, $zero
    v0 = 0;                                                     // 0x006e8b5c: move $v0, $zero
label_0x6e8b60:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8b60: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8b64: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8b68: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8b6c: ld $s0, 0($sp)
    return;                                                     // 0x006e8b70: jr $ra
    sp = sp + 0x40;                                             // 0x006e8b74: addiu $sp, $sp, 0x40
}