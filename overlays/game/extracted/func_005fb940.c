void func_005fb940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fb940: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005fb944: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fb948: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fb94c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fb950: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005fb954: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fb958: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb95c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fb9e0;                          // 0x005fb960: beq $a1, $v1, 0x5fb9e0
    s0 = a0;                                                    // 0x005fb964: move $s0, $a0
    if (a1 == 0) goto label_0x5fb978;                           // 0x005fb968: beqz $a1, 0x5fb978
    /* nop */                                                   // 0x005fb96c: nop 
    goto label_0x5fba0c;                                        // 0x005fb970: b 0x5fba0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fb974: ld $ra, 0x10($sp)
label_0x5fb978:
    v0 = a1 + 1;                                                // 0x005fb978: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fb97c: mtc1 $zero, $f12
    a1 = 0x2e;                                                  // 0x005fb980: addiu $a1, $zero, 0x2e
    func_005fea40();  // 5fea40                                 // 0x005fb984: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fb988: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb98c: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005fb990: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005fb994: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x005fb998: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005fb99c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x005fb9a0: sb $a1, 0($v1)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005fb9a4: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x5fb9b8;                            // 0x005fb9a8: bgtz $v1, 0x5fb9b8
    /* nop */                                                   // 0x005fb9ac: nop 
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x005fb9b0: lh $v1, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x005fb9b4: sh $v1, 0x540($s0)
label_0x5fb9b8:
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005fb9b8: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x005fb9bc: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fb9c0: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005fb9c4: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005fb9c8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005fb9cc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005fb9d0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005fb9d4: addu $v1, $v1, $a0
    goto label_0x5fba08;                                        // 0x005fb9d8: b 0x5fba08
    *(uint8_t*)(v1) = 0;                                        // 0x005fb9dc: sb $zero, 0($v1)
label_0x5fb9e0:
    v0 = 0x3f80 << 16;                                          // 0x005fb9e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005fb9e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fb9e8: jal 0x55eb00
    /* nop */                                                   // 0x005fb9ec: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fb9f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fb9f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fba08;                           // 0x005fb9f8: blez $v1, 0x5fba08
    a0 = s0;                                                    // 0x005fb9fc: move $a0, $s0
    func_005fc750();  // 5fc750                                 // 0x005fba00: jal 0x5fc750
    /* nop */                                                   // 0x005fba04: nop 
label_0x5fba08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fba08: ld $ra, 0x10($sp)
label_0x5fba0c:
    s0 = *(vec128_t*)(sp);                                      // 0x005fba0c: lq $s0, 0($sp)
    return;                                                     // 0x005fba10: jr $ra
    sp = sp + 0x20;                                             // 0x005fba14: addiu $sp, $sp, 0x20
}