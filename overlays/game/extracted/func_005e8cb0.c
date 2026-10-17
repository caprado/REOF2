void func_005e8cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8cb0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e8cb4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8cb8: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x005e8cbc: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e8cc0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e8cc4: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x005e8cc8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x005e8ccc: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e8cd0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e8cd4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005e8cd8: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e8cdc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e8ce0: lbu $v1, 0xa($a0)
    if (v1 == a3) goto label_0x5e8d4c;                          // 0x005e8ce4: beq $v1, $a3, 0x5e8d4c
    s0 = a0;                                                    // 0x005e8ce8: move $s0, $a0
    if (v1 == 0) goto label_0x5e8cfc;                           // 0x005e8cec: beqz $v1, 0x5e8cfc
    /* nop */                                                   // 0x005e8cf0: nop 
    goto label_0x5e8d78;                                        // 0x005e8cf4: b 0x5e8d78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8cf8: ld $ra, 0x10($sp)
label_0x5e8cfc:
    v0 = v1 + 1;                                                // 0x005e8cfc: addiu $v0, $v1, 1
    a1 = 0xd;                                                   // 0x005e8d00: addiu $a1, $zero, 0xd
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e8d04: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x005e8d08: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e8d0c: jal 0x5e94f0
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x005e8d10: sb $a3, 1($s0)
    a0 = s0 + 0x38;                                             // 0x005e8d14: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x005e8d18: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x005e8d1c: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005e8d20: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x005e8d24: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005e8d28: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x005e8d2c: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x005e8d30: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005e8d34: jal 0x57b350
    a1 = 0x1e;                                                  // 0x005e8d38: addiu $a1, $zero, 0x1e
    func_00615c90();  // 615c90                                 // 0x005e8d3c: jal 0x615c90
    a0 = s0;                                                    // 0x005e8d40: move $a0, $s0
    goto label_0x5e8d74;                                        // 0x005e8d44: b 0x5e8d74
    /* nop */                                                   // 0x005e8d48: nop 
label_0x5e8d4c:
    v0 = 0x3f80 << 16;                                          // 0x005e8d4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e8d50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e8d54: jal 0x55eb00
    /* nop */                                                   // 0x005e8d58: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e8d5c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e8d60: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e8d74;                           // 0x005e8d64: blez $v1, 0x5e8d74
    a0 = s0;                                                    // 0x005e8d68: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e8d6c: jal 0x5e8d90
    /* nop */                                                   // 0x005e8d70: nop 
label_0x5e8d74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8d74: ld $ra, 0x10($sp)
label_0x5e8d78:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8d78: lq $s0, 0($sp)
    return;                                                     // 0x005e8d7c: jr $ra
    sp = sp + 0x20;                                             // 0x005e8d80: addiu $sp, $sp, 0x20
}