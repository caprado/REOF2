void func_005db990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005db990: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005db994: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005db998: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db99c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005db9a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5db9d8;                          // 0x005db9a4: beq $a1, $v1, 0x5db9d8
    s0 = a0;                                                    // 0x005db9a8: move $s0, $a0
    if (a1 == 0) goto label_0x5db9bc;                           // 0x005db9ac: beqz $a1, 0x5db9bc
    /* nop */                                                   // 0x005db9b0: nop 
    goto label_0x5dba20;                                        // 0x005db9b4: b 0x5dba20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db9b8: ld $ra, 0x10($sp)
label_0x5db9bc:
    v0 = a1 + 1;                                                // 0x005db9bc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db9c0: mtc1 $zero, $f12
    a1 = 0xb;                                                   // 0x005db9c4: addiu $a1, $zero, 0xb
    func_005decc0();  // 5decc0                                 // 0x005db9c8: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db9cc: sb $v0, 0xa($s0)
    goto label_0x5dba1c;                                        // 0x005db9d0: b 0x5dba1c
    /* nop */                                                   // 0x005db9d4: nop 
label_0x5db9d8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005db9d8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005db9dc: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005db9e0: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005db9e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005db9e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005db9ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db9f0: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005db9f4: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005db9f8: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005db9fc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dba00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dba1c;                           // 0x005dba04: blez $v1, 0x5dba1c
    /* nop */                                                   // 0x005dba08: nop 
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x005dba0c: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x005dba10: move $a0, $s0
    func_005de620();  // 5de620                                 // 0x005dba14: jal 0x5de620
    a1 = 1;                                                     // 0x005dba18: addiu $a1, $zero, 1
label_0x5dba1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dba1c: ld $ra, 0x10($sp)
label_0x5dba20:
    s0 = *(vec128_t*)(sp);                                      // 0x005dba20: lq $s0, 0($sp)
    return;                                                     // 0x005dba24: jr $ra
    sp = sp + 0x20;                                             // 0x005dba28: addiu $sp, $sp, 0x20
}