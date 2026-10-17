void func_00682b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00682b30: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00682b34: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682b38: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x00682b3c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00682b40: sq $s0, 0($sp)
    a2 = 0x800;                                                 // 0x00682b44: addiu $a2, $zero, 0x800
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00682b48: sh $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00682b4c: move $s0, $a0
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x00682b50: sb $v0, 0xc9e($a0)
    v1 = *(int32_t*)((a0) + 0xac8);                             // 0x00682b54: lw $v1, 0xac8($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x00682b58: lh $v0, 0x92($a0)
    v0 = v1 - v0;                                               // 0x00682b5c: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x00682b60: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x00682b64: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00682b68: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x682b80;                           // 0x00682b6c: beqz $v0, 0x682b80
    /* nop */                                                   // 0x00682b70: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00682b74: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00682b78: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00682b7c: sb $v0, 0xa($s0)
label_0x682b80:
    v0 = 0x40a0 << 16;                                          // 0x00682b80: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x00682b84: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682b88: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00682b8c: move $a0, $s0
    a1 = s0 + 0xd60;                                            // 0x00682b90: addiu $a1, $s0, 0xd60
    func_00615db0();  // 615db0                                 // 0x00682b94: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00682b98: addiu $a2, $a2, 0x67c8
    v0 = 0x3f80 << 16;                                          // 0x00682b9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682ba0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00682ba4: jal 0x55eb00
    a0 = s0;                                                    // 0x00682ba8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682bac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00682bb0: lq $s0, 0($sp)
    return;                                                     // 0x00682bb4: jr $ra
    sp = sp + 0x20;                                             // 0x00682bb8: addiu $sp, $sp, 0x20
}