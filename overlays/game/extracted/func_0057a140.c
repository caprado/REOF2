void func_0057a140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057a140: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057a144: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057a148: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057a14c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057a150: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57a1a4;                          // 0x0057a154: beq $a1, $v1, 0x57a1a4
    s0 = a0;                                                    // 0x0057a158: move $s0, $a0
    if (a1 == 0) goto label_0x57a16c;                           // 0x0057a15c: beqz $a1, 0x57a16c
    /* nop */                                                   // 0x0057a160: nop 
    goto label_0x57a1d4;                                        // 0x0057a164: b 0x57a1d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a168: ld $ra, 0x10($sp)
label_0x57a16c:
    v0 = a1 + 1;                                                // 0x0057a16c: addiu $v0, $a1, 1
    a1 = 0x12d;                                                 // 0x0057a170: addiu $a1, $zero, 0x12d
    func_0057a6e0();  // 57a6e0                                 // 0x0057a174: jal 0x57a6e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057a178: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0057a17c: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x0057a180: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0057a184: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0057a188: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0057a18c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0057a190: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0057a194: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0057a198: addu $v1, $v1, $a0
    goto label_0x57a1d0;                                        // 0x0057a19c: b 0x57a1d0
    *(uint8_t*)(v1) = 0;                                        // 0x0057a1a0: sb $zero, 0($v1)
label_0x57a1a4:
    v0 = 0x3f80 << 16;                                          // 0x0057a1a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a1a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a1ac: jal 0x55eb00
    /* nop */                                                   // 0x0057a1b0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057a1b4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057a1b8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57a1d0;                           // 0x0057a1bc: blez $v1, 0x57a1d0
    a0 = s0;                                                    // 0x0057a1c0: move $a0, $s0
    a1 = 1;                                                     // 0x0057a1c4: addiu $a1, $zero, 1
    func_0057a480();  // 57a480                                 // 0x0057a1c8: jal 0x57a480
    a2 = 0;                                                     // 0x0057a1cc: move $a2, $zero
label_0x57a1d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a1d0: ld $ra, 0x10($sp)
label_0x57a1d4:
    s0 = *(vec128_t*)(sp);                                      // 0x0057a1d4: lq $s0, 0($sp)
    return;                                                     // 0x0057a1d8: jr $ra
    sp = sp + 0x20;                                             // 0x0057a1dc: addiu $sp, $sp, 0x20
}