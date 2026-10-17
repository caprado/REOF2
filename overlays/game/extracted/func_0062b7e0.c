void func_0062b7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062b7e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062b7e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062b7e8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0062b7ec: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x62b888;                           // 0x0062b7f0: beqz $v1, 0x62b888
    s0 = a0;                                                    // 0x0062b7f4: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062b7f8: lbu $a1, 0xa($s0)
    v1 = 1;                                                     // 0x0062b7fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62b84c;                          // 0x0062b800: beq $a1, $v1, 0x62b84c
    /* nop */                                                   // 0x0062b804: nop 
    if (a1 == 0) goto label_0x62b818;                           // 0x0062b808: beqz $a1, 0x62b818
    /* nop */                                                   // 0x0062b80c: nop 
    goto label_0x62b88c;                                        // 0x0062b810: b 0x62b88c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b814: ld $ra, 0x10($sp)
label_0x62b818:
    v0 = a1 + 1;                                                // 0x0062b818: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b81c: sb $v0, 0xa($s0)
    a1 = 0x12;                                                  // 0x0062b820: addiu $a1, $zero, 0x12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062b824: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0062b828: andi $v0, $v0, 0xfe
    func_00630a40();  // 630a40                                 // 0x0062b82c: jal 0x630a40
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062b830: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0062b834: move $a0, $s0
    a1 = 0x17;                                                  // 0x0062b838: addiu $a1, $zero, 0x17
    func_005abda0();  // 5abda0                                 // 0x0062b83c: jal 0x5abda0
    a2 = 1;                                                     // 0x0062b840: addiu $a2, $zero, 1
    goto label_0x62b888;                                        // 0x0062b844: b 0x62b888
    /* nop */                                                   // 0x0062b848: nop 
label_0x62b84c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062b84c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x0062b850: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x0062b854: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x0062b858: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062b85c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0062b860: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062b864: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x0062b868: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0062b86c: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b870: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b874: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b888;                           // 0x0062b878: blez $v1, 0x62b888
    a0 = s0;                                                    // 0x0062b87c: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062b880: jal 0x62dbe0
    /* nop */                                                   // 0x0062b884: nop 
label_0x62b888:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b888: ld $ra, 0x10($sp)
label_0x62b88c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062b88c: lq $s0, 0($sp)
    return;                                                     // 0x0062b890: jr $ra
    sp = sp + 0x20;                                             // 0x0062b894: addiu $sp, $sp, 0x20
}