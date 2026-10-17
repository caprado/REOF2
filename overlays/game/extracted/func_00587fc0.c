void func_00587fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00587fc0: andi $a2, $a0, 0xff
    sp = sp + -0x50;                                            // 0x00587fc4: addiu $sp, $sp, -0x50
    v1 = a1 & 0xff;                                             // 0x00587fc8: andi $v1, $a1, 0xff
    v0 = a2 << 4;                                               // 0x00587fcc: sll $v0, $a2, 4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587fd0: sd $ra, 0x30($sp)
    a1 = v0 - a2;                                               // 0x00587fd4: subu $a1, $v0, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587fd8: sq $s2, 0x20($sp)
    v0 = v1 << 4;                                               // 0x00587fdc: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x00587fe0: subu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587fe4: sq $s1, 0x10($sp)
    a0 = 0x39 << 16;                                            // 0x00587fe8: lui $a0, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x00587fec: sq $s0, 0($sp)
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x00587ff0: addiu $a0, $a0, 0x7b40
    v1 = a1 << 2;                                               // 0x00587ff4: sll $v1, $a1, 2
    v0 = v0 << 2;                                               // 0x00587ff8: sll $v0, $v0, 2
    s1 = a0 + v1;                                               // 0x00587ffc: addu $s1, $a0, $v1
    s0 = a0 + v0;                                               // 0x00588000: addu $s0, $a0, $v0
    v0 = *(int8_t*)(s1);                                        // 0x00588004: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x58801c;                           // 0x00588008: beqz $v0, 0x58801c
    s2 = 0;                                                     // 0x0058800c: move $s2, $zero
    v0 = *(int8_t*)(s0);                                        // 0x00588010: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x588024;                           // 0x00588014: bnez $v0, 0x588024
    /* nop */                                                   // 0x00588018: nop 
label_0x58801c:
    goto label_0x5880a8;                                        // 0x0058801c: b 0x5880a8
    v0 = 0;                                                     // 0x00588020: move $v0, $zero
label_0x588024:
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x00588024: lw $v0, 0x18($s1)
    a0 = s1;                                                    // 0x00588028: move $a0, $s1
    a1 = s0;                                                    // 0x0058802c: move $a1, $s0
    a2 = sp + 0x4e;                                             // 0x00588030: addiu $a2, $sp, 0x4e
    v0 = v0 | 1;                                                // 0x00588034: ori $v0, $v0, 1
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x00588038: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0058803c: lw $v0, 0x18($s0)
    v0 = v0 | 1;                                                // 0x00588040: ori $v0, $v0, 1
    func_00588790();  // 588790                                 // 0x00588044: jal 0x588790
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00588048: sw $v0, 0x18($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x0058804c: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00588050: dsra32 $v1, $v1, 0x10
    v0 = 4;                                                     // 0x00588054: addiu $v0, $zero, 4
    v1 = v1 & 0xff;                                             // 0x00588058: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x58808c;                          // 0x0058805c: beq $v1, $v0, 0x58808c
    /* nop */                                                   // 0x00588060: nop 
    v0 = 3;                                                     // 0x00588064: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x588078;                          // 0x00588068: beq $v1, $v0, 0x588078
    a0 = s1;                                                    // 0x0058806c: move $a0, $s1
    goto label_0x5880a8;                                        // 0x00588070: b 0x5880a8
    v0 = s2;                                                    // 0x00588074: move $v0, $s2
label_0x588078:
    func_005880c0();  // 5880c0                                 // 0x00588078: jal 0x5880c0
    a1 = s0;                                                    // 0x0058807c: move $a1, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x00588080: dsll32 $s2, $v0, 0x18
    goto label_0x5880a4;                                        // 0x00588084: b 0x5880a4
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00588088: dsra32 $s2, $s2, 0x18
label_0x58808c:
    a2 = *(int16_t*)((sp) + 0x4e);                              // 0x0058808c: lh $a2, 0x4e($sp)
    a0 = s1;                                                    // 0x00588090: move $a0, $s1
    func_00588170();  // 588170                                 // 0x00588094: jal 0x588170
    a1 = s0;                                                    // 0x00588098: move $a1, $s0
    s2 = (int64_t)v0 << 0x38;                                   // 0x0058809c: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005880a0: dsra32 $s2, $s2, 0x18
label_0x5880a4:
    v0 = s2;                                                    // 0x005880a4: move $v0, $s2
label_0x5880a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005880a8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005880ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005880b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005880b4: lq $s0, 0($sp)
    return;                                                     // 0x005880b8: jr $ra
    sp = sp + 0x50;                                             // 0x005880bc: addiu $sp, $sp, 0x50
}