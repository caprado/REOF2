void func_00683030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683030: addiu $sp, $sp, -0x20
    v0 = 0xf;                                                   // 0x00683034: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683038: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0068303c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00683040: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00683044: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00683048: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x0068304c: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00683050: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683054: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x00683058: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x0068305c: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x00683060: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00683064: sw $v0, 0xcb0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00683068: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0068306c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00683070: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00683074: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00683078: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x683088;                            // 0x0068307c: bgtz $v1, 0x683088
    v1 = 3;                                                     // 0x00683080: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00683084: sb $v1, 0xa($s0)
label_0x683088:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683088: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068308c: lq $s0, 0($sp)
    return;                                                     // 0x00683090: jr $ra
    sp = sp + 0x20;                                             // 0x00683094: addiu $sp, $sp, 0x20
}