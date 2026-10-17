void func_005cffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cffe0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005cffe4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cffe8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cffec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005cfff0: move $s0, $a0
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x005cfff4: lbu $a0, 2($a1)
    if (a0 == v1) goto label_0x5d0048;                          // 0x005cfff8: beq $a0, $v1, 0x5d0048
    /* nop */                                                   // 0x005cfffc: nop 
    if (a0 == 0) goto label_0x5d0010;                           // 0x005d0000: beqz $a0, 0x5d0010
    /* nop */                                                   // 0x005d0004: nop 
    goto label_0x5d0078;                                        // 0x005d0008: b 0x5d0078
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d000c: ld $ra, 0x10($sp)
label_0x5d0010:
    *(uint32_t*)((s0) + 0x13f0) = 0;                            // 0x005d0010: sw $zero, 0x13f0($s0)
    v0 = 0x10;                                                  // 0x005d0014: addiu $v0, $zero, 0x10
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005d0018: lbu $v1, 2($a1)
    a0 = 0x64;                                                  // 0x005d001c: addiu $a0, $zero, 0x64
    v1 = v1 + 1;                                                // 0x005d0020: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005d0024: sb $v1, 2($a1)
    func_00550180();  // 550180                                 // 0x005d0028: jal 0x550180
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005d002c: sh $v0, 4($a1)
    a0 = s0 + 0x1252;                                           // 0x005d0030: addiu $a0, $s0, 0x1252
    a1 = 0;                                                     // 0x005d0034: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d0038: jal 0x107c70
    a2 = 0x19e;                                                 // 0x005d003c: addiu $a2, $zero, 0x19e
    goto label_0x5d0074;                                        // 0x005d0040: b 0x5d0074
    /* nop */                                                   // 0x005d0044: nop 
label_0x5d0048:
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0048: lh $v1, 4($a1)
    v1 = v1 + -1;                                               // 0x005d004c: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005d0050: sh $v1, 4($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d0054: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d0058: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d0074;                           // 0x005d005c: bgez $v1, 0x5d0074
    /* nop */                                                   // 0x005d0060: nop 
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005d0064: lbu $v1, 1($a1)
    v1 = v1 + 1;                                                // 0x005d0068: addiu $v1, $v1, 1
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005d006c: sb $v1, 1($a1)
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x005d0070: sb $zero, 2($a1)
label_0x5d0074:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0074: ld $ra, 0x10($sp)
label_0x5d0078:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0078: lq $s0, 0($sp)
    return;                                                     // 0x005d007c: jr $ra
    sp = sp + 0x20;                                             // 0x005d0080: addiu $sp, $sp, 0x20
}