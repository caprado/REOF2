void func_0069e920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069e920: addiu $sp, $sp, -0x20
    a2 = 0x71c;                                                 // 0x0069e924: addiu $a2, $zero, 0x71c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069e928: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069e92c: sq $s0, 0($sp)
    v0 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069e930: lw $v0, -0x5efc($gp)
    s0 = a0;                                                    // 0x0069e934: move $s0, $a0
    func_00613cf0();  // 613cf0                                 // 0x0069e938: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x0069e93c: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x69e9c8;                           // 0x0069e940: beqz $v0, 0x69e9c8
    /* nop */                                                   // 0x0069e944: nop 
    v0 = 1;                                                     // 0x0069e948: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x0069e94c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069e950: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x0069e954: move $a0, $s0
    v0 = 0xff;                                                  // 0x0069e958: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069e95c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069e960: sb $v0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0069e964: jal 0x55eff0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069e968: sb $zero, 0xb($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069e96c: lhu $v1, 0x1f2($s0)
    v0 = 0x6e;                                                  // 0x0069e970: addiu $v0, $zero, 0x6e
    if (v1 != v0) goto label_0x69e9a4;                          // 0x0069e974: bne $v1, $v0, 0x69e9a4
    v0 = 0x4120 << 16;                                          // 0x0069e978: lui $v0, 0x4120
    v0 = 0x4180 << 16;                                          // 0x0069e97c: lui $v0, 0x4180
    a0 = s0;                                                    // 0x0069e980: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e984: mtc1 $v0, $f12
    a1 = 3;                                                     // 0x0069e988: addiu $a1, $zero, 3
    v0 = 0x4120 << 16;                                          // 0x0069e98c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e990: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069e994: jal 0x69f480
    a2 = 0;                                                     // 0x0069e998: move $a2, $zero
    goto label_0x69e9c0;                                        // 0x0069e99c: b 0x69e9c0
    v0 = 1;                                                     // 0x0069e9a0: addiu $v0, $zero, 1
label_0x69e9a4:
    a0 = s0;                                                    // 0x0069e9a4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e9a8: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x0069e9ac: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e9b0: mtc1 $zero, $f12
    func_0069f480();  // 69f480                                 // 0x0069e9b4: jal 0x69f480
    a2 = 0;                                                     // 0x0069e9b8: move $a2, $zero
    v0 = 1;                                                     // 0x0069e9bc: addiu $v0, $zero, 1
label_0x69e9c0:
    goto label_0x69e9d0;                                        // 0x0069e9c0: b 0x69e9d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e9c4: ld $ra, 0x10($sp)
label_0x69e9c8:
    v0 = 0;                                                     // 0x0069e9c8: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e9cc: ld $ra, 0x10($sp)
label_0x69e9d0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069e9d0: lq $s0, 0($sp)
    return;                                                     // 0x0069e9d4: jr $ra
    sp = sp + 0x20;                                             // 0x0069e9d8: addiu $sp, $sp, 0x20
}