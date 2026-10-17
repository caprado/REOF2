void func_005b8520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b8520: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005b8524: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8528: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b852c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b8530: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b8568;                          // 0x005b8534: beq $a1, $v1, 0x5b8568
    s0 = a0;                                                    // 0x005b8538: move $s0, $a0
    if (a1 == 0) goto label_0x5b854c;                           // 0x005b853c: beqz $a1, 0x5b854c
    /* nop */                                                   // 0x005b8540: nop 
    goto label_0x5b85b8;                                        // 0x005b8544: b 0x5b85b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8548: ld $ra, 0x10($sp)
label_0x5b854c:
    v0 = a1 + 1;                                                // 0x005b854c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8550: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x005b8554: addiu $a1, $zero, 0x10
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8558: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b855c: sb $v0, 0xa($s0)
    goto label_0x5b85b4;                                        // 0x005b8560: b 0x5b85b4
    /* nop */                                                   // 0x005b8564: nop 
label_0x5b8568:
    v0 = 0x3f80 << 16;                                          // 0x005b8568: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b856c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8570: jal 0x55eb00
    /* nop */                                                   // 0x005b8574: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8578: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b857c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b85b4;                           // 0x005b8580: blez $v1, 0x5b85b4
    /* nop */                                                   // 0x005b8584: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b8588: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005b858c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8590: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8594: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b8598: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b859c: jal 0x55efb0
    a0 = s0;                                                    // 0x005b85a0: move $a0, $s0
    a0 = s0;                                                    // 0x005b85a4: move $a0, $s0
    a1 = 1;                                                     // 0x005b85a8: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b85ac: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b85b0: addiu $a2, $zero, 8
label_0x5b85b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b85b4: ld $ra, 0x10($sp)
label_0x5b85b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b85b8: lq $s0, 0($sp)
    return;                                                     // 0x005b85bc: jr $ra
    sp = sp + 0x20;                                             // 0x005b85c0: addiu $sp, $sp, 0x20
}