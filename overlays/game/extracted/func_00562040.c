void func_00562040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562040: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00562044: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562048: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056204c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00562050: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x562084;                          // 0x00562054: beq $a1, $v1, 0x562084
    s0 = a0;                                                    // 0x00562058: move $s0, $a0
    if (a1 == 0) goto label_0x56206c;                           // 0x0056205c: beqz $a1, 0x56206c
    /* nop */                                                   // 0x00562060: nop 
    goto label_0x5620d8;                                        // 0x00562064: b 0x5620d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562068: ld $ra, 0x10($sp)
label_0x56206c:
    v0 = a1 + 1;                                                // 0x0056206c: addiu $v0, $a1, 1
    a1 = 0x130;                                                 // 0x00562070: addiu $a1, $zero, 0x130
    func_005628d0();  // 5628d0                                 // 0x00562074: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00562078: sb $v0, 0xa($s0)
    goto label_0x5620d4;                                        // 0x0056207c: b 0x5620d4
    /* nop */                                                   // 0x00562080: nop 
label_0x562084:
    v0 = 0x3f80 << 16;                                          // 0x00562084: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00562088: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0056208c: jal 0x55eb00
    /* nop */                                                   // 0x00562090: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00562094: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00562098: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5620d4;                           // 0x0056209c: blez $v1, 0x5620d4
    /* nop */                                                   // 0x005620a0: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005620a4: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x5620c8;                           // 0x005620a8: blez $v0, 0x5620c8
    a0 = s0;                                                    // 0x005620ac: move $a0, $s0
    a0 = s0;                                                    // 0x005620b0: move $a0, $s0
    a1 = 1;                                                     // 0x005620b4: addiu $a1, $zero, 1
    func_005625b0();  // 5625b0                                 // 0x005620b8: jal 0x5625b0
    a2 = 0;                                                     // 0x005620bc: move $a2, $zero
    goto label_0x5620d4;                                        // 0x005620c0: b 0x5620d4
    /* nop */                                                   // 0x005620c4: nop 
label_0x5620c8:
    a1 = 4;                                                     // 0x005620c8: addiu $a1, $zero, 4
    func_005625b0();  // 5625b0                                 // 0x005620cc: jal 0x5625b0
    a2 = 2;                                                     // 0x005620d0: addiu $a2, $zero, 2
label_0x5620d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005620d4: ld $ra, 0x10($sp)
label_0x5620d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005620d8: lq $s0, 0($sp)
    return;                                                     // 0x005620dc: jr $ra
    sp = sp + 0x20;                                             // 0x005620e0: addiu $sp, $sp, 0x20
}