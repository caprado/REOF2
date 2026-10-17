void func_005dedf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dedf0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005dedf4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dedf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dedfc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005dee00: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x5dee28;                          // 0x005dee04: bne $v1, $v0, 0x5dee28
    s0 = a0;                                                    // 0x005dee08: move $s0, $a0
    v0 = 0x42cc << 16;                                          // 0x005dee0c: lui $v0, 0x42cc
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dee10: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005dee14: mtc1 $zero, $f13
    func_0057cc60();  // 57cc60                                 // 0x005dee18: jal 0x57cc60
    a1 = 0x24;                                                  // 0x005dee1c: addiu $a1, $zero, 0x24
    goto label_0x5dee50;                                        // 0x005dee20: b 0x5dee50
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dee24: ld $ra, 0x10($sp)
label_0x5dee28:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005dee28: lbu $v0, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dee2c: mtc1 $zero, $f12
    /* nop */                                                   // 0x005dee30: nop 
    FPU_F13 = FPU_F12;                                          // 0x005dee34: mov.s $f13, $f12
    a1 = (int64_t)v0 << 0x30;                                   // 0x005dee38: dsll32 $a1, $v0, 0x10
    func_0057cc60();  // 57cc60                                 // 0x005dee3c: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005dee40: dsra32 $a1, $a1, 0x10
    func_0055efb0();  // 55efb0                                 // 0x005dee44: jal 0x55efb0
    a0 = s0;                                                    // 0x005dee48: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dee4c: ld $ra, 0x10($sp)
label_0x5dee50:
    s0 = *(vec128_t*)(sp);                                      // 0x005dee50: lq $s0, 0($sp)
    return;                                                     // 0x005dee54: jr $ra
    sp = sp + 0x20;                                             // 0x005dee58: addiu $sp, $sp, 0x20
}