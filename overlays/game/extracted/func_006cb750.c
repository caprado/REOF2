void func_006cb750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb750: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006cb754: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb758: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006cb75c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006cb760: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb764: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x006cb768: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x006cb76c: jal 0x55eb00
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006cb770: sb $v1, 0x32($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006cb774: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006cb778: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6cb7a0;                           // 0x006cb77c: blez $v1, 0x6cb7a0
    a0 = s0;                                                    // 0x006cb780: move $a0, $s0
    a1 = 3;                                                     // 0x006cb784: addiu $a1, $zero, 3
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb788: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb78c: move $a2, $zero
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006cb790: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x006cb794: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x006cb798: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006cb79c: sw $v1, 0xcb0($s0)
label_0x6cb7a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb7a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb7a4: lq $s0, 0($sp)
    return;                                                     // 0x006cb7a8: jr $ra
    sp = sp + 0x20;                                             // 0x006cb7ac: addiu $sp, $sp, 0x20
}