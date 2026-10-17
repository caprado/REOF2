void func_00581ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581ba0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00581ba4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581ba8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581bac: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00581bb0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x00581bb4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00581bb8: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00581bbc: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x00581bc0: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00581bc4: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581bc8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x581c78;                          // 0x00581bcc: beq $a1, $v1, 0x581c78
    s0 = a0;                                                    // 0x00581bd0: move $s0, $a0
    v1 = 1;                                                     // 0x00581bd4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x581c38;                          // 0x00581bd8: beq $a1, $v1, 0x581c38
    /* nop */                                                   // 0x00581bdc: nop 
    if (a1 == 0) goto label_0x581bf0;                           // 0x00581be0: beqz $a1, 0x581bf0
    v1 = a1 + 1;                                                // 0x00581be4: addiu $v1, $a1, 1
    goto label_0x581c98;                                        // 0x00581be8: b 0x581c98
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581bec: ld $ra, 0x10($sp)
label_0x581bf0:
    v0 = 0x28;                                                  // 0x00581bf0: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00581bf4: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00581bf8: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x581c10;                          // 0x00581bfc: bne $v1, $v0, 0x581c10
    /* nop */                                                   // 0x00581c00: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00581c04: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00581c08: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00581c0c: sh $v0, 0x92($s0)
label_0x581c10:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581c10: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00581c14: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x00581c18: jal 0x582bf0
    a1 = 0x32;                                                  // 0x00581c1c: addiu $a1, $zero, 0x32
    func_0055efb0();  // 55efb0                                 // 0x00581c20: jal 0x55efb0
    a0 = s0;                                                    // 0x00581c24: move $a0, $s0
    func_00613780();  // 613780                                 // 0x00581c28: jal 0x613780
    a0 = s0;                                                    // 0x00581c2c: move $a0, $s0
    goto label_0x581c94;                                        // 0x00581c30: b 0x581c94
    /* nop */                                                   // 0x00581c34: nop 
label_0x581c38:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00581c38: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00581c3c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00581c40: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00581c44: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00581c48: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x581c64;                           // 0x00581c4c: bgez $v0, 0x581c64
    v0 = 0x3f80 << 16;                                          // 0x00581c50: lui $v0, 0x3f80
    a1 = 4;                                                     // 0x00581c54: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00581c58: jal 0x582310
    a2 = 7;                                                     // 0x00581c5c: addiu $a2, $zero, 7
    v0 = 0x3f80 << 16;                                          // 0x00581c60: lui $v0, 0x3f80
label_0x581c64:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581c64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581c68: jal 0x55eb00
    a0 = s0;                                                    // 0x00581c6c: move $a0, $s0
    goto label_0x581c94;                                        // 0x00581c70: b 0x581c94
    /* nop */                                                   // 0x00581c74: nop 
label_0x581c78:
    v0 = 1;                                                     // 0x00581c78: addiu $v0, $zero, 1
    a1 = 0x32;                                                  // 0x00581c7c: addiu $a1, $zero, 0x32
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581c80: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00581c84: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581c88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581c8c: jal 0x55efb0
    a0 = s0;                                                    // 0x00581c90: move $a0, $s0
label_0x581c94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581c94: ld $ra, 0x10($sp)
label_0x581c98:
    s0 = *(vec128_t*)(sp);                                      // 0x00581c98: lq $s0, 0($sp)
    return;                                                     // 0x00581c9c: jr $ra
    sp = sp + 0x20;                                             // 0x00581ca0: addiu $sp, $sp, 0x20
}