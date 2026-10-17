void func_005bab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bab30: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005bab34: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bab38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bab3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bab40: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5bab7c;                          // 0x005bab44: beq $v1, $a1, 0x5bab7c
    s0 = a0;                                                    // 0x005bab48: move $s0, $a0
    if (v1 == 0) goto label_0x5bab5c;                           // 0x005bab4c: beqz $v1, 0x5bab5c
    /* nop */                                                   // 0x005bab50: nop 
    goto label_0x5babec;                                        // 0x005bab54: b 0x5babec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bab58: ld $ra, 0x10($sp)
label_0x5bab5c:
    v0 = v1 + 1;                                                // 0x005bab5c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bab60: mtc1 $zero, $f12
    func_005bcc30();  // 5bcc30                                 // 0x005bab64: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bab68: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005bab6c: jal 0x55efb0
    a0 = s0;                                                    // 0x005bab70: move $a0, $s0
    goto label_0x5babe8;                                        // 0x005bab74: b 0x5babe8
    /* nop */                                                   // 0x005bab78: nop 
label_0x5bab7c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bab7c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bab80: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bab84: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bab88: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bab8c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5baba8;                           // 0x005bab90: bgez $v0, 0x5baba8
    /* nop */                                                   // 0x005bab94: nop 
    func_005bc460();  // 5bc460                                 // 0x005bab98: jal 0x5bc460
    /* nop */                                                   // 0x005bab9c: nop 
    goto label_0x5babc4;                                        // 0x005baba0: b 0x5babc4
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005baba4: lbu $a1, 0xbb9($s0)
label_0x5baba8:
    func_005bccf0();  // 5bccf0                                 // 0x005baba8: jal 0x5bccf0
    /* nop */                                                   // 0x005babac: nop 
    if (v0 == 0) goto label_0x5babc0;                           // 0x005babb0: beqz $v0, 0x5babc0
    a0 = s0;                                                    // 0x005babb4: move $a0, $s0
    func_005bc4e0();  // 5bc4e0                                 // 0x005babb8: jal 0x5bc4e0
    /* nop */                                                   // 0x005babbc: nop 
label_0x5babc0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005babc0: lbu $a1, 0xbb9($s0)
label_0x5babc4:
    v0 = 0x73 << 16;                                            // 0x005babc4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005babc8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005babcc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005babd0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005babd4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005babd8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005babdc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005babe0: jal 0x55eb00
    a0 = s0;                                                    // 0x005babe4: move $a0, $s0
label_0x5babe8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005babe8: ld $ra, 0x10($sp)
label_0x5babec:
    s0 = *(vec128_t*)(sp);                                      // 0x005babec: lq $s0, 0($sp)
    return;                                                     // 0x005babf0: jr $ra
    sp = sp + 0x20;                                             // 0x005babf4: addiu $sp, $sp, 0x20
}