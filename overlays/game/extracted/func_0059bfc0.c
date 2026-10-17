void func_0059bfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059bfc0: addiu $sp, $sp, -0x50
    v1 = 0x100 << 16;                                           // 0x0059bfc4: lui $v1, 0x100
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059bfc8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059bfcc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059bfd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059bfd4: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x0059bfd8: lw $s1, 0x34($a0)
    s0 = a0;                                                    // 0x0059bfdc: move $s0, $a0
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0059bfe0: lw $a0, 0xbb8($s1)
    v1 = a0 & v1;                                               // 0x0059bfe4: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x59c000;                           // 0x0059bfe8: bnez $v1, 0x59c000
    /* nop */                                                   // 0x0059bfec: nop 
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x0059bff0: lbu $a0, 0xcc0($s1)
    v1 = *(uint8_t*)((s0) + 0x44);                              // 0x0059bff4: lbu $v1, 0x44($s0)
    if (a0 == v1) goto label_0x59c098;                          // 0x0059bff8: beq $a0, $v1, 0x59c098
    /* nop */                                                   // 0x0059bffc: nop 
label_0x59c000:
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0059c000: lh $a1, 0x92($s1)
    a0 = s1 + 0x38;                                             // 0x0059c004: addiu $a0, $s1, 0x38
    a2 = s0;                                                    // 0x0059c008: move $a2, $s0
    func_0054bc30();  // 54bc30                                 // 0x0059c00c: jal 0x54bc30
    a3 = sp + 0x40;                                             // 0x0059c010: addiu $a3, $sp, 0x40
    s2 = v0 & 0xff;                                             // 0x0059c014: andi $s2, $v0, 0xff
    a0 = s1 + 0x38;                                             // 0x0059c018: addiu $a0, $s1, 0x38
    func_0068acb0();  // 68acb0                                 // 0x0059c01c: jal 0x68acb0
    a1 = s2;                                                    // 0x0059c020: move $a1, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0059c024: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0059c028: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x59c098;                           // 0x0059c02c: beqz $v1, 0x59c098
    a3 = 1;                                                     // 0x0059c030: addiu $a3, $zero, 1
    a2 = 2;                                                     // 0x0059c034: addiu $a2, $zero, 2
    *(uint8_t*)((s1) + 0xc84) = a3;                             // 0x0059c038: sb $a3, 0xc84($s1)
    a0 = s2 & 0xff;                                             // 0x0059c03c: andi $a0, $s2, 0xff
    *(uint8_t*)((s1) + 0xc85) = a2;                             // 0x0059c040: sb $a2, 0xc85($s1)
    v1 = 4;                                                     // 0x0059c044: addiu $v1, $zero, 4
    a1 = *(uint8_t*)((s0) + 0x44);                              // 0x0059c048: lbu $a1, 0x44($s0)
    if (a0 == v1) goto label_0x59c090;                          // 0x0059c04c: beq $a0, $v1, 0x59c090
    *(uint8_t*)((s1) + 0xcc0) = a1;                             // 0x0059c050: sb $a1, 0xcc0($s1)
    if (a0 == a3) goto label_0x59c088;                          // 0x0059c054: beq $a0, $a3, 0x59c088
    v1 = 8;                                                     // 0x0059c058: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x59c07c;                          // 0x0059c05c: beq $a0, $v1, 0x59c07c
    /* nop */                                                   // 0x0059c060: nop 
    if (a0 == a2) goto label_0x59c074;                          // 0x0059c064: beq $a0, $a2, 0x59c074
    v1 = 0x4000;                                                // 0x0059c068: addiu $v1, $zero, 0x4000
    goto label_0x59c09c;                                        // 0x0059c06c: b 0x59c09c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059c070: ld $ra, 0x30($sp)
label_0x59c074:
    goto label_0x59c098;                                        // 0x0059c074: b 0x59c098
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0059c078: sw $v1, 0xac8($s1)
label_0x59c07c:
    v1 = 0 | 0xc000;                                            // 0x0059c07c: ori $v1, $zero, 0xc000
    goto label_0x59c098;                                        // 0x0059c080: b 0x59c098
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0059c084: sw $v1, 0xac8($s1)
label_0x59c088:
    goto label_0x59c098;                                        // 0x0059c088: b 0x59c098
    *(uint32_t*)((s1) + 0xac8) = 0;                             // 0x0059c08c: sw $zero, 0xac8($s1)
label_0x59c090:
    v1 = 0 | 0x8000;                                            // 0x0059c090: ori $v1, $zero, 0x8000
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0059c094: sw $v1, 0xac8($s1)
label_0x59c098:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059c098: ld $ra, 0x30($sp)
label_0x59c09c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c09c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c0a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c0a4: lq $s0, 0($sp)
    return;                                                     // 0x0059c0a8: jr $ra
    sp = sp + 0x50;                                             // 0x0059c0ac: addiu $sp, $sp, 0x50
}