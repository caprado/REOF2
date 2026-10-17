void func_00693b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00693b50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00693b54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00693b58: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xdd0);                              // 0x00693b5c: lb $v0, 0xdd0($a0)
    if (v0 == 0) goto label_0x693bd0;                           // 0x00693b60: beqz $v0, 0x693bd0
    s0 = a0;                                                    // 0x00693b64: move $s0, $a0
    func_00693d30();  // 693d30                                 // 0x00693b68: jal 0x693d30
    a1 = 2;                                                     // 0x00693b6c: addiu $a1, $zero, 2
    func_00692e90();  // 692e90                                 // 0x00693b70: jal 0x692e90
    a0 = s0;                                                    // 0x00693b74: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00693b78: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x693bc4;                           // 0x00693b7c: bnez $v1, 0x693bc4
    v1 = 1;                                                     // 0x00693b80: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x00693b84: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00693b88: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00693b8c: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x693bc0;                          // 0x00693b90: bne $a0, $v1, 0x693bc0
    /* nop */                                                   // 0x00693b94: nop 
    if (v0 == 0) goto label_0x693bc0;                           // 0x00693b98: beqz $v0, 0x693bc0
    at = 0x31 << 16;                                            // 0x00693b9c: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x00693ba0: addiu $v1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00693ba4: lbu $a2, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x00693ba8: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x00693bac: move $a0, $s0
    a1 = 0xb;                                                   // 0x00693bb0: addiu $a1, $zero, 0xb
    if (a2 == 0) v1 = v0;                                       // 0x00693bb4: movz $v1, $v0, $a2
    func_0065d140();  // 65d140                                 // 0x00693bb8: jal 0x65d140
    *(uint32_t*)((s0) + 0xdc0) = v1;                            // 0x00693bbc: sw $v1, 0xdc0($s0)
label_0x693bc0:
    v1 = 1;                                                     // 0x00693bc0: addiu $v1, $zero, 1
label_0x693bc4:
    *(uint16_t*)((s0) + 0xdae) = v1;                            // 0x00693bc4: sh $v1, 0xdae($s0)
    goto label_0x693bd8;                                        // 0x00693bc8: b 0x693bd8
    *(uint8_t*)((s0) + 0xdd0) = 0;                              // 0x00693bcc: sb $zero, 0xdd0($s0)
label_0x693bd0:
    func_00693d30();  // 693d30                                 // 0x00693bd0: jal 0x693d30
    a1 = 1;                                                     // 0x00693bd4: addiu $a1, $zero, 1
label_0x693bd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00693bd8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00693bdc: lq $s0, 0($sp)
    return;                                                     // 0x00693be0: jr $ra
    sp = sp + 0x20;                                             // 0x00693be4: addiu $sp, $sp, 0x20
}