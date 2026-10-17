void func_006aedb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aedb0: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x006aedb4: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aedb8: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x006aedbc: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x006aedc0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006aedc4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006aedc8: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x006aedcc: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006aedd0: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006aedd4: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006aedd8: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006aeddc: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aede0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6aeeb4;                          // 0x006aede4: beq $a1, $v1, 0x6aeeb4
    s0 = a0;                                                    // 0x006aede8: move $s0, $a0
    v1 = 2;                                                     // 0x006aedec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aee9c;                          // 0x006aedf0: beq $a1, $v1, 0x6aee9c
    v1 = 1;                                                     // 0x006aedf4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6aee50;                          // 0x006aedf8: beq $a1, $v1, 0x6aee50
    /* nop */                                                   // 0x006aedfc: nop 
    if (a1 == 0) goto label_0x6aee10;                           // 0x006aee00: beqz $a1, 0x6aee10
    /* nop */                                                   // 0x006aee04: nop 
    goto label_0x6aeed4;                                        // 0x006aee08: b 0x6aeed4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aee0c: ld $ra, 0x10($sp)
label_0x6aee10:
    v0 = a1 + 1;                                                // 0x006aee10: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aee14: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aee18: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x006aee1c: addiu $a1, $zero, 0x13
    func_006b12f0();  // 6b12f0                                 // 0x006aee20: jal 0x6b12f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006aee24: sh $zero, 0x540($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006aee28: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006aee2c: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006aee30: addiu $v1, $v1, 0x675
    a2 = 1;                                                     // 0x006aee34: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x006aee38: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006aee3c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006aee40: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006aee44: addu $v1, $v1, $a0
    goto label_0x6aeed0;                                        // 0x006aee48: b 0x6aeed0
    *(uint8_t*)(v1) = a2;                                       // 0x006aee4c: sb $a2, 0($v1)
label_0x6aee50:
    v0 = 0x3f80 << 16;                                          // 0x006aee50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aee54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aee58: jal 0x55eb00
    /* nop */                                                   // 0x006aee5c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006aee60: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aee64: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6aeed0;                           // 0x006aee68: blez $v1, 0x6aeed0
    /* nop */                                                   // 0x006aee6c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006aee70: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aee74: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006aee78: move $a0, $s0
    a1 = 0x15;                                                  // 0x006aee7c: addiu $a1, $zero, 0x15
    v0 = v0 + 1;                                                // 0x006aee80: addiu $v0, $v0, 1
    func_006b12f0();  // 6b12f0                                 // 0x006aee84: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aee88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006aee8c: jal 0x55efb0
    a0 = s0;                                                    // 0x006aee90: move $a0, $s0
    goto label_0x6aeed0;                                        // 0x006aee94: b 0x6aeed0
    /* nop */                                                   // 0x006aee98: nop 
label_0x6aee9c:
    v0 = 0x3f80 << 16;                                          // 0x006aee9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006aeea0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006aeea4: jal 0x55eb00
    /* nop */                                                   // 0x006aeea8: nop 
    goto label_0x6aeed0;                                        // 0x006aeeac: b 0x6aeed0
    /* nop */                                                   // 0x006aeeb0: nop 
label_0x6aeeb4:
    v0 = 2;                                                     // 0x006aeeb4: addiu $v0, $zero, 2
    a1 = 0x15;                                                  // 0x006aeeb8: addiu $a1, $zero, 0x15
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aeebc: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006aeec0: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aeec4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006aeec8: jal 0x55efb0
    a0 = s0;                                                    // 0x006aeecc: move $a0, $s0
label_0x6aeed0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aeed0: ld $ra, 0x10($sp)
label_0x6aeed4:
    s0 = *(vec128_t*)(sp);                                      // 0x006aeed4: lq $s0, 0($sp)
    return;                                                     // 0x006aeed8: jr $ra
    sp = sp + 0x20;                                             // 0x006aeedc: addiu $sp, $sp, 0x20
}