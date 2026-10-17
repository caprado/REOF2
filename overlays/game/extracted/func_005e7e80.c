void func_005e7e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7e80: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x005e7e84: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7e88: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e7e8c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e7e90: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7e94: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7e98: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x005e7e9c: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e7ea0: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7ea4: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7ea8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7eac: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e7eb0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7eb4: sw $v0, 0xcb0($a0)
    func_00550c80();  // 550c80                                 // 0x005e7eb8: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e7ebc: lbu $a0, 0xad0($s0)
    v1 = 4;                                                     // 0x005e7ec0: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5e7f04;                          // 0x005e7ec4: beq $v0, $v1, 0x5e7f04
    v1 = 0xb;                                                   // 0x005e7ec8: addiu $v1, $zero, 0xb
    v1 = 5;                                                     // 0x005e7ecc: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x5e7f08;                          // 0x005e7ed0: beq $v0, $v1, 0x5e7f08
    v1 = 6;                                                     // 0x005e7ed4: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x5e7ef4;                          // 0x005e7ed8: beq $v0, $v1, 0x5e7ef4
    /* nop */                                                   // 0x005e7edc: nop 
    v1 = 1;                                                     // 0x005e7ee0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5e7ef8;                          // 0x005e7ee4: beq $v0, $v1, 0x5e7ef8
    v1 = 3;                                                     // 0x005e7ee8: addiu $v1, $zero, 3
    goto label_0x5e7f00;                                        // 0x005e7eec: b 0x5e7f00
    /* nop */                                                   // 0x005e7ef0: nop 
label_0x5e7ef4:
    v1 = 3;                                                     // 0x005e7ef4: addiu $v1, $zero, 3
label_0x5e7ef8:
    goto label_0x5e7f08;                                        // 0x005e7ef8: b 0x5e7f08
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7efc: sb $v1, 0xa($s0)
label_0x5e7f00:
    v1 = 0xb;                                                   // 0x005e7f00: addiu $v1, $zero, 0xb
label_0x5e7f04:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e7f04: sb $v1, 0xa($s0)
label_0x5e7f08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7f08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e7f0c: lq $s0, 0($sp)
    return;                                                     // 0x005e7f10: jr $ra
    sp = sp + 0x20;                                             // 0x005e7f14: addiu $sp, $sp, 0x20
}