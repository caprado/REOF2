void func_005bad20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bad20: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005bad24: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bad28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bad2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bad30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bad70;                          // 0x005bad34: beq $a1, $v1, 0x5bad70
    s0 = a0;                                                    // 0x005bad38: move $s0, $a0
    if (a1 == 0) goto label_0x5bad4c;                           // 0x005bad3c: beqz $a1, 0x5bad4c
    /* nop */                                                   // 0x005bad40: nop 
    goto label_0x5bada8;                                        // 0x005bad44: b 0x5bada8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bad48: ld $ra, 0x10($sp)
label_0x5bad4c:
    v0 = a1 + 1;                                                // 0x005bad4c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bad50: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005bad54: move $a1, $zero
    func_005bcc30();  // 5bcc30                                 // 0x005bad58: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bad5c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005bad60: jal 0x55efb0
    a0 = s0;                                                    // 0x005bad64: move $a0, $s0
    goto label_0x5bada4;                                        // 0x005bad68: b 0x5bada4
    /* nop */                                                   // 0x005bad6c: nop 
label_0x5bad70:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bad70: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bad74: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bad78: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bad7c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bad80: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bad98;                           // 0x005bad84: bgez $v0, 0x5bad98
    v0 = 0x3f80 << 16;                                          // 0x005bad88: lui $v0, 0x3f80
    func_005bc4e0();  // 5bc4e0                                 // 0x005bad8c: jal 0x5bc4e0
    /* nop */                                                   // 0x005bad90: nop 
    v0 = 0x3f80 << 16;                                          // 0x005bad94: lui $v0, 0x3f80
label_0x5bad98:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bad98: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bad9c: jal 0x55eb00
    a0 = s0;                                                    // 0x005bada0: move $a0, $s0
label_0x5bada4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bada4: ld $ra, 0x10($sp)
label_0x5bada8:
    s0 = *(vec128_t*)(sp);                                      // 0x005bada8: lq $s0, 0($sp)
    return;                                                     // 0x005badac: jr $ra
    sp = sp + 0x20;                                             // 0x005badb0: addiu $sp, $sp, 0x20
}