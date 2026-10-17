void func_005baa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005baa60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005baa64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005baa68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005baa6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005baa70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5baab0;                          // 0x005baa74: beq $a1, $v1, 0x5baab0
    s0 = a0;                                                    // 0x005baa78: move $s0, $a0
    if (a1 == 0) goto label_0x5baa8c;                           // 0x005baa7c: beqz $a1, 0x5baa8c
    /* nop */                                                   // 0x005baa80: nop 
    goto label_0x5bab1c;                                        // 0x005baa84: b 0x5bab1c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005baa88: ld $ra, 0x10($sp)
label_0x5baa8c:
    v0 = a1 + 1;                                                // 0x005baa8c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005baa90: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005baa94: move $a1, $zero
    func_005bcc30();  // 5bcc30                                 // 0x005baa98: jal 0x5bcc30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005baa9c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005baaa0: jal 0x55efb0
    a0 = s0;                                                    // 0x005baaa4: move $a0, $s0
    goto label_0x5bab18;                                        // 0x005baaa8: b 0x5bab18
    /* nop */                                                   // 0x005baaac: nop 
label_0x5baab0:
    v0 = 0x3f80 << 16;                                          // 0x005baab0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005baab4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005baab8: jal 0x55eb00
    /* nop */                                                   // 0x005baabc: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005baac0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005baac4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005baac8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5bab00;                          // 0x005baacc: bne $a0, $v1, 0x5bab00
    a0 = s0;                                                    // 0x005baad0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005baad4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005baad8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005baadc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005baae0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005baae4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5bab18;                           // 0x005baae8: bgez $v1, 0x5bab18
    a0 = s0;                                                    // 0x005baaec: move $a0, $s0
    func_005bc460();  // 5bc460                                 // 0x005baaf0: jal 0x5bc460
    /* nop */                                                   // 0x005baaf4: nop 
    goto label_0x5bab18;                                        // 0x005baaf8: b 0x5bab18
    /* nop */                                                   // 0x005baafc: nop 
label_0x5bab00:
    func_005bccf0();  // 5bccf0                                 // 0x005bab00: jal 0x5bccf0
    /* nop */                                                   // 0x005bab04: nop 
    if (v0 == 0) goto label_0x5bab18;                           // 0x005bab08: beqz $v0, 0x5bab18
    a0 = s0;                                                    // 0x005bab0c: move $a0, $s0
    func_005bc4e0();  // 5bc4e0                                 // 0x005bab10: jal 0x5bc4e0
    /* nop */                                                   // 0x005bab14: nop 
label_0x5bab18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bab18: ld $ra, 0x10($sp)
label_0x5bab1c:
    s0 = *(vec128_t*)(sp);                                      // 0x005bab1c: lq $s0, 0($sp)
    return;                                                     // 0x005bab20: jr $ra
    sp = sp + 0x20;                                             // 0x005bab24: addiu $sp, $sp, 0x20
}