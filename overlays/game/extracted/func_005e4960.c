void func_005e4960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x40 << 16;                                            // 0x005e4960: lui $a2, 0x40
    v0 = 0;                                                     // 0x005e4964: move $v0, $zero
    a2 = 0x00403db0;  // a2 + 0x3db0                            // 0x005e4968: addiu $a2, $a2, 0x3db0
    a3 = 0;                                                     // 0x005e496c: move $a3, $zero
    a0 = 5;                                                     // 0x005e4970: addiu $a0, $zero, 5
    goto label_0x5e49b0;                                        // 0x005e4974: b 0x5e49b0
    a1 = 0x1e;                                                  // 0x005e4978: addiu $a1, $zero, 0x1e
label_0x5e497c:
    v1 = *(int8_t*)(a2);                                        // 0x005e497c: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x5e49a8;                           // 0x005e4980: beqz $v1, 0x5e49a8
    /* nop */                                                   // 0x005e4984: nop 
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x005e4988: lbu $v1, 3($a2)
    if (v1 != a1) goto label_0x5e49a8;                          // 0x005e498c: bne $v1, $a1, 0x5e49a8
    /* nop */                                                   // 0x005e4990: nop 
    v1 = *(uint8_t*)((a2) + 8);                                 // 0x005e4994: lbu $v1, 8($a2)
    if (v1 != a0) goto label_0x5e49a8;                          // 0x005e4998: bne $v1, $a0, 0x5e49a8
    /* nop */                                                   // 0x005e499c: nop 
    goto label_0x5e49bc;                                        // 0x005e49a0: b 0x5e49bc
    v0 = 1;                                                     // 0x005e49a4: addiu $v0, $zero, 1
label_0x5e49a8:
    a3 = a3 + 1;                                                // 0x005e49a8: addiu $a3, $a3, 1
    a2 = a2 + 0xdb0;                                            // 0x005e49ac: addiu $a2, $a2, 0xdb0
label_0x5e49b0:
    v1 = (a3 < 0x32) ? 1 : 0;                                   // 0x005e49b0: slti $v1, $a3, 0x32
    if (v1 != 0) goto label_0x5e497c;                           // 0x005e49b4: bnez $v1, 0x5e497c
    /* nop */                                                   // 0x005e49b8: nop 
label_0x5e49bc:
    return;                                                     // 0x005e49bc: jr $ra
}