void func_006a4eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a4eb0: addiu $sp, $sp, -0x20
    a1 = 0x14;                                                  // 0x006a4eb4: addiu $a1, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a4eb8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006a4ebc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006a4ec0: sq $s0, 0($sp)
    v0 = 0x0024a010;  // gp-0x70e0                              // 0x006a4ec4: addiu $v0, $gp, -0x70e0
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006a4ec8: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006a4ecc: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006a4ed0: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006a4ed4: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006a4ed8: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006a4edc: swc1 $f0, 0x4c($a0)
    t1 = *(int16_t*)((a0) + 0x90);                              // 0x006a4ee0: lh $t1, 0x90($a0)
    t0 = *(int16_t*)((a0) + 0x92);                              // 0x006a4ee4: lh $t0, 0x92($a0)
    a3 = *(int16_t*)((a0) + 0x94);                              // 0x006a4ee8: lh $a3, 0x94($a0)
    a2 = *(int16_t*)((a0) + 0x96);                              // 0x006a4eec: lh $a2, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t1;                             // 0x006a4ef0: sh $t1, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = t0;                             // 0x006a4ef4: sh $t0, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a3;                             // 0x006a4ef8: sh $a3, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a2;                             // 0x006a4efc: sh $a2, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a4f00: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x006a4f04: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a4f08: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a4f0c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x301;                                            // 0x006a4f10: ori $v1, $v1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006a4f14: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006a4f18: lbu $v1, 8($a0)
    v1 = v1 & 1;                                                // 0x006a4f1c: andi $v1, $v1, 1
    v1 = v1 << 2;                                               // 0x006a4f20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a4f24: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a4f28: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006a4f2c: jalr $v0
    s0 = a0;                                                    // 0x006a4f30: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006a4f34: lbu $v1, 0xc9e($s0)
    if (v1 != 0) goto label_0x6a4f48;                           // 0x006a4f38: bnez $v1, 0x6a4f48
    a0 = s0;                                                    // 0x006a4f3c: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x006a4f40: jal 0x6318e0
    /* nop */                                                   // 0x006a4f44: nop 
label_0x6a4f48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4f48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a4f4c: lq $s0, 0($sp)
    return;                                                     // 0x006a4f50: jr $ra
    sp = sp + 0x20;                                             // 0x006a4f54: addiu $sp, $sp, 0x20
}