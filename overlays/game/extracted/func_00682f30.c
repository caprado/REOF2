void func_00682f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00682f30: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00682f34: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682f38: sd $ra, 0x10($sp)
    v1 = 0xe;                                                   // 0x00682f3c: addiu $v1, $zero, 0xe
    *(vec128_t*)(sp) = s0;                                      // 0x00682f40: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682f44: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x00682f48: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x00682f4c: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00682f50: sh $v1, 0x546($a0)
    func_00550c80();  // 550c80                                 // 0x00682f54: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00682f58: lbu $a0, 0xad0($s0)
    v1 = 5;                                                     // 0x00682f5c: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x682fa8;                          // 0x00682f60: beq $v0, $v1, 0x682fa8
    v1 = 4;                                                     // 0x00682f64: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x682f9c;                          // 0x00682f68: beq $v0, $v1, 0x682f9c
    /* nop */                                                   // 0x00682f6c: nop 
    v1 = 6;                                                     // 0x00682f70: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x682f94;                          // 0x00682f74: beq $v0, $v1, 0x682f94
    v1 = 3;                                                     // 0x00682f78: addiu $v1, $zero, 3
    v1 = 1;                                                     // 0x00682f7c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x682f90;                          // 0x00682f80: beq $v0, $v1, 0x682f90
    /* nop */                                                   // 0x00682f84: nop 
    goto label_0x682fac;                                        // 0x00682f88: b 0x682fac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682f8c: ld $ra, 0x10($sp)
label_0x682f90:
    v1 = 3;                                                     // 0x00682f90: addiu $v1, $zero, 3
label_0x682f94:
    goto label_0x682fa8;                                        // 0x00682f94: b 0x682fa8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682f98: sb $v1, 0xa($s0)
label_0x682f9c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00682f9c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00682fa0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00682fa4: sb $v1, 0xa($s0)
label_0x682fa8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682fa8: ld $ra, 0x10($sp)
label_0x682fac:
    s0 = *(vec128_t*)(sp);                                      // 0x00682fac: lq $s0, 0($sp)
    return;                                                     // 0x00682fb0: jr $ra
    sp = sp + 0x20;                                             // 0x00682fb4: addiu $sp, $sp, 0x20
}