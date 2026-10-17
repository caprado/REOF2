void func_006d8f98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8f98: addiu $sp, $sp, -0x30
    t2 = a0;                                                    // 0x006d8f9c: move $t2, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8fa0: sd $ra, 0x20($sp)
    a0 = *(int32_t*)((t2) + 0xd0);                              // 0x006d8fa4: lw $a0, 0xd0($t2)
    if (a0 < 0) goto label_0x6d90b0;                            // 0x006d8fa8: bltz $a0, 0x6d90b0
    v0 = 2;                                                     // 0x006d8fac: addiu $v0, $zero, 2
    v0 = 0x28;                                                  // 0x006d8fb0: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((t2) + 0x10);                              // 0x006d8fb4: lw $v1, 0x10($t2)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006d8fb8: mult $v0, $a0, $v0
    if (a1 != 0) goto label_0x6d9028;                           // 0x006d8fbc: bnez $a1, 0x6d9028
    t1 = v1 + v0;                                               // 0x006d8fc0: addu $t1, $v1, $v0
    v0 = a2 & 0x80;                                             // 0x006d8fc4: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d8fe4;                           // 0x006d8fc8: beqz $v0, 0x6d8fe4
    v0 = a2 & 0xf;                                              // 0x006d8fcc: andi $v0, $a2, 0xf
    v1 = *(uint8_t*)((t1) + 0x14);                              // 0x006d8fd0: lbu $v1, 0x14($t1)
    v0 = v0 << 3;                                               // 0x006d8fd4: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d8fd8: addu $v0, $v0, $t2
    v1 = v1 & 0xc0;                                             // 0x006d8fdc: andi $v1, $v1, 0xc0
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d8fe0: sd $v1, 0x48($v0)
label_0x6d8fe4:
    v0 = a3 & 0x80;                                             // 0x006d8fe4: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d9000;                           // 0x006d8fe8: beqz $v0, 0x6d9000
    v0 = a3 & 0xf;                                              // 0x006d8fec: andi $v0, $a3, 0xf
    v1 = *(uint32_t*)((t1) + 0x10);                             // 0x006d8ff0: lwu $v1, 0x10($t1)
    v0 = v0 << 3;                                               // 0x006d8ff4: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d8ff8: addu $v0, $v0, $t2
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d8ffc: sd $v1, 0x48($v0)
label_0x6d9000:
    v0 = t0 & 0x80;                                             // 0x006d9000: andi $v0, $t0, 0x80
    if (v0 == 0) goto label_0x6d9020;                           // 0x006d9004: beqz $v0, 0x6d9020
    v0 = t0 & 0xf;                                              // 0x006d9008: andi $v0, $t0, 0xf
    v1 = *(uint8_t*)((t1) + 0x14);                              // 0x006d900c: lbu $v1, 0x14($t1)
    v0 = v0 << 3;                                               // 0x006d9010: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d9014: addu $v0, $v0, $t2
    v1 = v1 & 0x2f;                                             // 0x006d9018: andi $v1, $v1, 0x2f
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d901c: sd $v1, 0x48($v0)
label_0x6d9020:
    goto label_0x6d90b0;                                        // 0x006d9020: b 0x6d90b0
    v0 = 0;                                                     // 0x006d9024: move $v0, $zero
label_0x6d9028:
    v0 = 1;                                                     // 0x006d9028: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6d90b0;                          // 0x006d902c: bne $a1, $v0, 0x6d90b0
    v0 = 2;                                                     // 0x006d9030: addiu $v0, $zero, 2
    v0 = a2 & 0x80;                                             // 0x006d9034: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d90ac;                           // 0x006d9038: beqz $v0, 0x6d90ac
    v0 = a3 & 0x80;                                             // 0x006d903c: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d905c;                           // 0x006d9040: beqz $v0, 0x6d905c
    v0 = a3 & 0xf;                                              // 0x006d9044: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d9048: sll $v0, $v0, 3
    v0 = v0 + t2;                                               // 0x006d904c: addu $v0, $v0, $t2
    v1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9050: ld $v1, 0x48($v0)
    a3 = (int64_t)v1 << 0x20;                                   // 0x006d9054: dsll32 $a3, $v1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d9058: dsra32 $a3, $a3, 0
label_0x6d905c:
    if (a3 == 0) goto label_0x6d9088;                           // 0x006d905c: beqz $a3, 0x6d9088
    a0 = 2;                                                     // 0x006d9060: addiu $a0, $zero, 2
    v1 = *(int64_t*)(t1);                                       // 0x006d9064: ld $v1, 0($t1)
    a3 = sp;                                                    // 0x006d9068: move $a3, $sp
    *(uint64_t*)(sp) = v1;                                      // 0x006d906c: sd $v1, 0($sp)
    v0 = *(int64_t*)((t1) + 8);                                 // 0x006d9070: ld $v0, 8($t1)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006d9074: sd $v0, 8($sp)
    v1 = *(int64_t*)((t1) + 0x10);                              // 0x006d9078: ld $v1, 0x10($t1)
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x006d907c: sd $v1, 0x10($sp)
    goto label_0x6d908c;                                        // 0x006d9080: b 0x6d908c
    *(uint32_t*)((t1) + 0x10) = a0;                             // 0x006d9084: sw $a0, 0x10($t1)
label_0x6d9088:
    a3 = t1;                                                    // 0x006d9088: move $a3, $t1
label_0x6d908c:
    a1 = a2 & 0xf;                                              // 0x006d908c: andi $a1, $a2, 0xf
    a0 = a3;                                                    // 0x006d9090: move $a0, $a3
    a1 = a1 << 3;                                               // 0x006d9094: sll $a1, $a1, 3
    a1 = a1 + 0x48;                                             // 0x006d9098: addiu $a1, $a1, 0x48
    func_006c11a0();  // 6c11a0                                 // 0x006d909c: jal 0x6c11a0
    a1 = t2 + a1;                                               // 0x006d90a0: addu $a1, $t2, $a1
    goto label_0x6d90b4;                                        // 0x006d90a4: b 0x6d90b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d90a8: ld $ra, 0x20($sp)
label_0x6d90ac:
    v0 = 2;                                                     // 0x006d90ac: addiu $v0, $zero, 2
label_0x6d90b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d90b0: ld $ra, 0x20($sp)
label_0x6d90b4:
    return;                                                     // 0x006d90b4: jr $ra
    sp = sp + 0x30;                                             // 0x006d90b8: addiu $sp, $sp, 0x30
}