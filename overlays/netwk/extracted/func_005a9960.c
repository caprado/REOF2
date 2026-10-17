void func_005a9960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a9960: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005a9964: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9968: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a996c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a9970: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005a9974: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5a9a18;                          // 0x005a9978: beq $a0, $v1, 0x5a9a18
    v1 = 2;                                                     // 0x005a997c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a99f0;                          // 0x005a9980: beq $a0, $v1, 0x5a99f0
    /* nop */                                                   // 0x005a9984: nop 
    v1 = 1;                                                     // 0x005a9988: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a99c4;                          // 0x005a998c: beq $a0, $v1, 0x5a99c4
    /* nop */                                                   // 0x005a9990: nop 
    if (a0 == 0) goto label_0x5a99a4;                           // 0x005a9994: beqz $a0, 0x5a99a4
    /* nop */                                                   // 0x005a9998: nop 
    goto label_0x5a9a24;                                        // 0x005a999c: b 0x5a9a24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a99a0: ld $ra, 0x10($sp)
label_0x5a99a4:
    v0 = a0 + 1;                                                // 0x005a99a4: addiu $v0, $a0, 1
    a1 = s0 + 0x5e4;                                            // 0x005a99a8: addiu $a1, $s0, 0x5e4
    a0 = 0x14;                                                  // 0x005a99ac: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x005a99b0: jal 0x5504f0
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a99b4: sb $v0, 0x10($s0)
    v1 = 0x2e;                                                  // 0x005a99b8: addiu $v1, $zero, 0x2e
    goto label_0x5a9a20;                                        // 0x005a99bc: b 0x5a9a20
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a99c0: sh $v1, 0x16($s0)
label_0x5a99c4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a99c4: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a99c8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a99cc: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a99d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a99d4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9a20;                           // 0x005a99d8: bgez $v1, 0x5a9a20
    /* nop */                                                   // 0x005a99dc: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a99e0: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a99e4: addiu $v1, $v1, 1
    goto label_0x5a9a20;                                        // 0x005a99e8: b 0x5a9a20
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a99ec: sb $v1, 0x10($s0)
label_0x5a99f0:
    v0 = a0 + 1;                                                // 0x005a99f0: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005a99f4: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a99f8: sb $v0, 0x10($s0)
    v0 = 0x12;                                                  // 0x005a99fc: addiu $v0, $zero, 0x12
    a0 = 0x5b << 16;                                            // 0x005a9a00: lui $a0, 0x5b
    a0 = 0x005aa950;  // a0 + -0x56b0                           // 0x005a9a04: addiu $a0, $a0, -0x56b0
    func_0055a140();  // 55a140                                 // 0x005a9a08: jal 0x55a140
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a9a0c: sb $v0, 0x42b($s0)
    goto label_0x5a9a20;                                        // 0x005a9a10: b 0x5a9a20
    /* nop */                                                   // 0x005a9a14: nop 
label_0x5a9a18:
    func_0054de40();  // 54de40                                 // 0x005a9a18: jal 0x54de40
    /* nop */                                                   // 0x005a9a1c: nop 
label_0x5a9a20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9a20: ld $ra, 0x10($sp)
label_0x5a9a24:
    s0 = *(vec128_t*)(sp);                                      // 0x005a9a24: lq $s0, 0($sp)
    return;                                                     // 0x005a9a28: jr $ra
    sp = sp + 0x20;                                             // 0x005a9a2c: addiu $sp, $sp, 0x20
}