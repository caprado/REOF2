void func_005e34f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e34f0: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x005e34f4: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e34f8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005e34fc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e3500: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005e3504: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e3508: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005e350c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e3510: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e3514: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e3550;                          // 0x005e3518: beq $a1, $v1, 0x5e3550
    s0 = a0;                                                    // 0x005e351c: move $s0, $a0
    if (a1 == 0) goto label_0x5e3530;                           // 0x005e3520: beqz $a1, 0x5e3530
    /* nop */                                                   // 0x005e3524: nop 
    goto label_0x5e3580;                                        // 0x005e3528: b 0x5e3580
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e352c: ld $ra, 0x10($sp)
label_0x5e3530:
    v0 = a1 + 1;                                                // 0x005e3530: addiu $v0, $a1, 1
    a1 = 0x13;                                                  // 0x005e3534: addiu $a1, $zero, 0x13
    func_005e3fc0();  // 5e3fc0                                 // 0x005e3538: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e353c: sb $v0, 0xa($s0)
    func_005b15c0();  // 5b15c0                                 // 0x005e3540: jal 0x5b15c0
    a0 = s0;                                                    // 0x005e3544: move $a0, $s0
    goto label_0x5e357c;                                        // 0x005e3548: b 0x5e357c
    /* nop */                                                   // 0x005e354c: nop 
label_0x5e3550:
    v0 = 0x3f80 << 16;                                          // 0x005e3550: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e3554: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e3558: jal 0x55eb00
    /* nop */                                                   // 0x005e355c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e3560: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e3564: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e357c;                           // 0x005e3568: blez $v1, 0x5e357c
    a0 = s0;                                                    // 0x005e356c: move $a0, $s0
    a1 = 4;                                                     // 0x005e3570: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e3574: jal 0x5e3b10
    a2 = 7;                                                     // 0x005e3578: addiu $a2, $zero, 7
label_0x5e357c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e357c: ld $ra, 0x10($sp)
label_0x5e3580:
    s0 = *(vec128_t*)(sp);                                      // 0x005e3580: lq $s0, 0($sp)
    return;                                                     // 0x005e3584: jr $ra
    sp = sp + 0x20;                                             // 0x005e3588: addiu $sp, $sp, 0x20
}