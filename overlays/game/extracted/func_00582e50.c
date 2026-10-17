void func_00582e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582e50: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00582e54: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582e58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582e5c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00582e60: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x582f20;                          // 0x00582e64: bne $v1, $v0, 0x582f20
    s0 = a0;                                                    // 0x00582e68: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00582e6c: lbu $v1, 9($s0)
    v0 = 6;                                                     // 0x00582e70: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x582ec4;                          // 0x00582e74: beq $v1, $v0, 0x582ec4
    v0 = 3;                                                     // 0x00582e78: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x582eac;                          // 0x00582e7c: beq $v1, $v0, 0x582eac
    /* nop */                                                   // 0x00582e80: nop 
    if (v1 == 0) goto label_0x582e94;                           // 0x00582e84: beqz $v1, 0x582e94
    /* nop */                                                   // 0x00582e88: nop 
    goto label_0x582edc;                                        // 0x00582e8c: b 0x582edc
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00582e90: lbu $v0, 0x188($s0)
label_0x582e94:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582e94: mtc1 $zero, $f12
    a1 = 0x2c;                                                  // 0x00582e98: addiu $a1, $zero, 0x2c
    func_0057cc60();  // 57cc60                                 // 0x00582e9c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582ea0: mov.s $f13, $f12
    goto label_0x582f10;                                        // 0x00582ea4: b 0x582f10
    a0 = s0;                                                    // 0x00582ea8: move $a0, $s0
label_0x582eac:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582eac: mtc1 $zero, $f12
    a1 = 0x2f;                                                  // 0x00582eb0: addiu $a1, $zero, 0x2f
    func_0057cc60();  // 57cc60                                 // 0x00582eb4: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582eb8: mov.s $f13, $f12
    goto label_0x582f0c;                                        // 0x00582ebc: b 0x582f0c
    /* nop */                                                   // 0x00582ec0: nop 
label_0x582ec4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582ec4: mtc1 $zero, $f12
    a1 = 0x32;                                                  // 0x00582ec8: addiu $a1, $zero, 0x32
    func_0057cc60();  // 57cc60                                 // 0x00582ecc: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582ed0: mov.s $f13, $f12
    goto label_0x582f0c;                                        // 0x00582ed4: b 0x582f0c
    /* nop */                                                   // 0x00582ed8: nop 
label_0x582edc:
    if (v0 == 0) goto label_0x582efc;                           // 0x00582edc: beqz $v0, 0x582efc
    /* nop */                                                   // 0x00582ee0: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582ee4: mtc1 $zero, $f12
    a1 = 0x32;                                                  // 0x00582ee8: addiu $a1, $zero, 0x32
    func_0057cc60();  // 57cc60                                 // 0x00582eec: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582ef0: mov.s $f13, $f12
    goto label_0x582f0c;                                        // 0x00582ef4: b 0x582f0c
    /* nop */                                                   // 0x00582ef8: nop 
label_0x582efc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582efc: mtc1 $zero, $f12
    a1 = 0x2c;                                                  // 0x00582f00: addiu $a1, $zero, 0x2c
    func_0057cc60();  // 57cc60                                 // 0x00582f04: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582f08: mov.s $f13, $f12
label_0x582f0c:
    a0 = s0;                                                    // 0x00582f0c: move $a0, $s0
label_0x582f10:
    func_0055efb0();  // 55efb0                                 // 0x00582f10: jal 0x55efb0
    /* nop */                                                   // 0x00582f14: nop 
    goto label_0x582f64;                                        // 0x00582f18: b 0x582f64
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582f1c: ld $ra, 0x10($sp)
label_0x582f20:
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00582f20: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x582f44;                           // 0x00582f24: beqz $v0, 0x582f44
    /* nop */                                                   // 0x00582f28: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582f2c: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x00582f30: addiu $a1, $zero, 3
    func_0057cc60();  // 57cc60                                 // 0x00582f34: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582f38: mov.s $f13, $f12
    goto label_0x582f58;                                        // 0x00582f3c: b 0x582f58
    a0 = s0;                                                    // 0x00582f40: move $a0, $s0
label_0x582f44:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00582f44: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00582f48: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x00582f4c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00582f50: mov.s $f13, $f12
    a0 = s0;                                                    // 0x00582f54: move $a0, $s0
label_0x582f58:
    func_0055efb0();  // 55efb0                                 // 0x00582f58: jal 0x55efb0
    /* nop */                                                   // 0x00582f5c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582f60: ld $ra, 0x10($sp)
label_0x582f64:
    s0 = *(vec128_t*)(sp);                                      // 0x00582f64: lq $s0, 0($sp)
    return;                                                     // 0x00582f68: jr $ra
    sp = sp + 0x20;                                             // 0x00582f6c: addiu $sp, $sp, 0x20
}