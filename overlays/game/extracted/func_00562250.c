void func_00562250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562250: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00562254: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562258: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056225c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00562260: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5622b4;                          // 0x00562264: beq $a1, $v1, 0x5622b4
    s0 = a0;                                                    // 0x00562268: move $s0, $a0
    if (a1 == 0) goto label_0x56227c;                           // 0x0056226c: beqz $a1, 0x56227c
    /* nop */                                                   // 0x00562270: nop 
    goto label_0x5622e4;                                        // 0x00562274: b 0x5622e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562278: ld $ra, 0x10($sp)
label_0x56227c:
    v0 = a1 + 1;                                                // 0x0056227c: addiu $v0, $a1, 1
    a1 = 0x132;                                                 // 0x00562280: addiu $a1, $zero, 0x132
    func_005628d0();  // 5628d0                                 // 0x00562284: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00562288: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0056228c: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x00562290: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00562294: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00562298: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0056229c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005622a0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005622a4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005622a8: addu $v1, $v1, $a0
    goto label_0x5622e0;                                        // 0x005622ac: b 0x5622e0
    *(uint8_t*)(v1) = 0;                                        // 0x005622b0: sb $zero, 0($v1)
label_0x5622b4:
    v0 = 0x3f80 << 16;                                          // 0x005622b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005622b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005622bc: jal 0x55eb00
    /* nop */                                                   // 0x005622c0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005622c4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005622c8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5622e0;                           // 0x005622cc: blez $v1, 0x5622e0
    a0 = s0;                                                    // 0x005622d0: move $a0, $s0
    a1 = 1;                                                     // 0x005622d4: addiu $a1, $zero, 1
    func_005625b0();  // 5625b0                                 // 0x005622d8: jal 0x5625b0
    a2 = 0;                                                     // 0x005622dc: move $a2, $zero
label_0x5622e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005622e0: ld $ra, 0x10($sp)
label_0x5622e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005622e4: lq $s0, 0($sp)
    return;                                                     // 0x005622e8: jr $ra
    sp = sp + 0x20;                                             // 0x005622ec: addiu $sp, $sp, 0x20
}