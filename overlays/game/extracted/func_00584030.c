void func_00584030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584030: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00584034: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584038: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058403c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584040: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5840b8;                          // 0x00584044: beq $v1, $a1, 0x5840b8
    s0 = a0;                                                    // 0x00584048: move $s0, $a0
    if (v1 == 0) goto label_0x58405c;                           // 0x0058404c: beqz $v1, 0x58405c
    /* nop */                                                   // 0x00584050: nop 
    goto label_0x584108;                                        // 0x00584054: b 0x584108
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584058: ld $ra, 0x10($sp)
label_0x58405c:
    v0 = v1 + 1;                                                // 0x0058405c: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584060: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00584064: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x584084;                           // 0x00584068: bgez $v0, 0x584084
    /* nop */                                                   // 0x0058406c: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584070: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584074: jal 0x5855f0
    /* nop */                                                   // 0x00584078: nop 
    goto label_0x584094;                                        // 0x0058407c: b 0x584094
    a0 = s0;                                                    // 0x00584080: move $a0, $s0
label_0x584084:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584084: mtc1 $zero, $f12
    func_005855f0();  // 5855f0                                 // 0x00584088: jal 0x5855f0
    a1 = 2;                                                     // 0x0058408c: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x00584090: move $a0, $s0
label_0x584094:
    func_0055efb0();  // 55efb0                                 // 0x00584094: jal 0x55efb0
    /* nop */                                                   // 0x00584098: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058409c: lbu $a0, -0x5f20($gp)
    v1 = a0 << 4;                                               // 0x005840a0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005840a4: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005840a8: sll $v1, $v1, 4
    v1 = v1 + a0;                                               // 0x005840ac: addu $v1, $v1, $a0
    goto label_0x584104;                                        // 0x005840b0: b 0x584104
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005840b4: sh $v1, 0x9a($s0)
label_0x5840b8:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005840b8: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x005840bc: slti $at, $a0, 0x800
    if (at == 0) goto label_0x5840e0;                           // 0x005840c0: beqz $at, 0x5840e0
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x005840c4: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x5840e0;                           // 0x005840c8: bnez $at, 0x5840e0
    /* nop */                                                   // 0x005840cc: nop 
    func_005850c0();  // 5850c0                                 // 0x005840d0: jal 0x5850c0
    a0 = s0;                                                    // 0x005840d4: move $a0, $s0
    goto label_0x5840f8;                                        // 0x005840d8: b 0x5840f8
    v0 = 0x3f80 << 16;                                          // 0x005840dc: lui $v0, 0x3f80
label_0x5840e0:
    func_006115b0();  // 6115b0                                 // 0x005840e0: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005840e4: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005840e8: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005840ec: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005840f0: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x005840f4: lui $v0, 0x3f80
label_0x5840f8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005840f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005840fc: jal 0x55eb00
    a0 = s0;                                                    // 0x00584100: move $a0, $s0
label_0x584104:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584104: ld $ra, 0x10($sp)
label_0x584108:
    s0 = *(vec128_t*)(sp);                                      // 0x00584108: lq $s0, 0($sp)
    return;                                                     // 0x0058410c: jr $ra
    sp = sp + 0x20;                                             // 0x00584110: addiu $sp, $sp, 0x20
}