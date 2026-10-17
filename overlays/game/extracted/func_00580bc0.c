void func_00580bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580bc0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00580bc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580bc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580bcc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00580bd0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x580c38;                          // 0x00580bd4: beq $a1, $v1, 0x580c38
    s0 = a0;                                                    // 0x00580bd8: move $s0, $a0
    if (a1 == 0) goto label_0x580bec;                           // 0x00580bdc: beqz $a1, 0x580bec
    /* nop */                                                   // 0x00580be0: nop 
    goto label_0x580c64;                                        // 0x00580be4: b 0x580c64
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580be8: ld $ra, 0x10($sp)
label_0x580bec:
    v0 = a1 + 1;                                                // 0x00580bec: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00580bf0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00580bf4: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x580c1c;                           // 0x00580bf8: beqz $v0, 0x580c1c
    /* nop */                                                   // 0x00580bfc: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00580c00: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580c04: mtc1 $zero, $f12
    v0 = v0 & 1;                                                // 0x00580c08: andi $v0, $v0, 1
    func_00582bf0();  // 582bf0                                 // 0x00580c0c: jal 0x582bf0
    a1 = v0 + 0x1f;                                             // 0x00580c10: addiu $a1, $v0, 0x1f
    goto label_0x580c60;                                        // 0x00580c14: b 0x580c60
    /* nop */                                                   // 0x00580c18: nop 
label_0x580c1c:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00580c1c: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580c20: mtc1 $zero, $f12
    v0 = v0 & 1;                                                // 0x00580c24: andi $v0, $v0, 1
    func_00582bf0();  // 582bf0                                 // 0x00580c28: jal 0x582bf0
    a1 = v0 + 0x1d;                                             // 0x00580c2c: addiu $a1, $v0, 0x1d
    goto label_0x580c60;                                        // 0x00580c30: b 0x580c60
    /* nop */                                                   // 0x00580c34: nop 
label_0x580c38:
    v0 = 0x3f80 << 16;                                          // 0x00580c38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580c3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580c40: jal 0x55eb00
    /* nop */                                                   // 0x00580c44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580c48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580c4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580c60;                           // 0x00580c50: blez $v1, 0x580c60
    a0 = s0;                                                    // 0x00580c54: move $a0, $s0
    func_00582030();  // 582030                                 // 0x00580c58: jal 0x582030
    /* nop */                                                   // 0x00580c5c: nop 
label_0x580c60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580c60: ld $ra, 0x10($sp)
label_0x580c64:
    s0 = *(vec128_t*)(sp);                                      // 0x00580c64: lq $s0, 0($sp)
    return;                                                     // 0x00580c68: jr $ra
    sp = sp + 0x20;                                             // 0x00580c6c: addiu $sp, $sp, 0x20
}