void func_00599f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00599f80: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00599f84: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00599f88: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00599f8c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00599f90: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00599f94: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00599f98: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00599f9c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599fa0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599fa4: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00599fa8: move $s1, $zero
    func_00599590();  // 599590                                 // 0x00599fac: jal 0x599590
    s0 = a1;                                                    // 0x00599fb0: move $s0, $a1
    v1 = v0 << 2;                                               // 0x00599fb4: sll $v1, $v0, 2
    s0 = (int64_t)s0 << 0x30;                                   // 0x00599fb8: dsll32 $s0, $s0, 0x10
    v0 = 0x68 << 16;                                            // 0x00599fbc: lui $v0, 0x68
    v0 = 0x00680ce0;  // v0 + 0xce0                             // 0x00599fc0: addiu $v0, $v0, 0xce0
    v0 = v0 + v1;                                               // 0x00599fc4: addu $v0, $v0, $v1
    s2 = *(int32_t*)(v0);                                       // 0x00599fc8: lw $s2, 0($v0)
    goto label_0x59a02c;                                        // 0x00599fcc: b 0x59a02c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00599fd0: dsra32 $s0, $s0, 0x10
label_0x599fd4:
    s1 = *(int32_t*)(s2);                                       // 0x00599fd4: lw $s1, 0($s2)
    a1 = s4;                                                    // 0x00599fd8: move $a1, $s4
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00599fdc: lbu $v0, 2($s1)
    a0 = s1 + 3;                                                // 0x00599fe0: addiu $a0, $s1, 3
    s5 = (int64_t)v0 << 0x30;                                   // 0x00599fe4: dsll32 $s5, $v0, 0x10
    s5 = (int64_t)s5 >> 0x30;                                   // 0x00599fe8: dsra32 $s5, $s5, 0x10
    func_005987a0();  // 5987a0                                 // 0x00599fec: jal 0x5987a0
    a2 = s5;                                                    // 0x00599ff0: move $a2, $s5
    if (v0 != 0) goto label_0x59a014;                           // 0x00599ff4: bnez $v0, 0x59a014
    /* nop */                                                   // 0x00599ff8: nop 
    v0 = (int64_t)s5 << 0x30;                                   // 0x00599ffc: dsll32 $v0, $s5, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059a000: dsra32 $v0, $v0, 0x10
    if (v0 != s0) goto label_0x59a028;                          // 0x0059a004: bne $v0, $s0, 0x59a028
    /* nop */                                                   // 0x0059a008: nop 
    goto label_0x59a034;                                        // 0x0059a00c: b 0x59a034
    /* nop */                                                   // 0x0059a010: nop 
label_0x59a014:
    if (v0 <= 0) goto label_0x59a028;                           // 0x0059a014: blez $v0, 0x59a028
    v1 = -1;                                                    // 0x0059a018: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x0059a01c: move $v0, $zero
    goto label_0x59a060;                                        // 0x0059a020: b 0x59a060
    *(uint16_t*)((s3) + 2) = v1;                                // 0x0059a024: sh $v1, 2($s3)
label_0x59a028:
    s2 = *(int32_t*)((s2) + 4);                                 // 0x0059a028: lw $s2, 4($s2)
label_0x59a02c:
    if (s2 != 0) goto label_0x599fd4;                           // 0x0059a02c: bnez $s2, 0x599fd4
    /* nop */                                                   // 0x0059a030: nop 
label_0x59a034:
    if (s2 != 0) goto label_0x59a04c;                           // 0x0059a034: bnez $s2, 0x59a04c
    a0 = s1;                                                    // 0x0059a038: move $a0, $s1
    v1 = -1;                                                    // 0x0059a03c: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x0059a040: move $v0, $zero
    goto label_0x59a060;                                        // 0x0059a044: b 0x59a060
    *(uint16_t*)((s3) + 2) = v1;                                // 0x0059a048: sh $v1, 2($s3)
label_0x59a04c:
    func_005998a0();  // 5998a0                                 // 0x0059a04c: jal 0x5998a0
    *(uint16_t*)(s3) = 0;                                       // 0x0059a050: sh $zero, 0($s3)
    *(uint16_t*)((s3) + 2) = v0;                                // 0x0059a054: sh $v0, 2($s3)
    *(uint32_t*)((s3) + 0xc) = s1;                              // 0x0059a058: sw $s1, 0xc($s3)
    v0 = 1;                                                     // 0x0059a05c: addiu $v0, $zero, 1
label_0x59a060:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059a060: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059a064: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059a068: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059a06c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a070: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a074: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a078: lq $s0, 0($sp)
    return;                                                     // 0x0059a07c: jr $ra
    sp = sp + 0x70;                                             // 0x0059a080: addiu $sp, $sp, 0x70
}