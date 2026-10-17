void func_005e3240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e3240: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x005e3244: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e3248: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005e324c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e3250: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005e3254: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e3258: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005e325c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e3260: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e3264: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e32a0;                          // 0x005e3268: beq $a1, $v1, 0x5e32a0
    s0 = a0;                                                    // 0x005e326c: move $s0, $a0
    if (a1 == 0) goto label_0x5e3280;                           // 0x005e3270: beqz $a1, 0x5e3280
    /* nop */                                                   // 0x005e3274: nop 
    goto label_0x5e32d0;                                        // 0x005e3278: b 0x5e32d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e327c: ld $ra, 0x10($sp)
label_0x5e3280:
    v0 = a1 + 1;                                                // 0x005e3280: addiu $v0, $a1, 1
    a1 = 0x10;                                                  // 0x005e3284: addiu $a1, $zero, 0x10
    func_005e3fc0();  // 5e3fc0                                 // 0x005e3288: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e328c: sb $v0, 0xa($s0)
    func_005b15c0();  // 5b15c0                                 // 0x005e3290: jal 0x5b15c0
    a0 = s0;                                                    // 0x005e3294: move $a0, $s0
    goto label_0x5e32cc;                                        // 0x005e3298: b 0x5e32cc
    /* nop */                                                   // 0x005e329c: nop 
label_0x5e32a0:
    v0 = 0x3f80 << 16;                                          // 0x005e32a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e32a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e32a8: jal 0x55eb00
    /* nop */                                                   // 0x005e32ac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e32b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e32b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e32cc;                           // 0x005e32b8: blez $v1, 0x5e32cc
    a0 = s0;                                                    // 0x005e32bc: move $a0, $s0
    a1 = 4;                                                     // 0x005e32c0: addiu $a1, $zero, 4
    func_005e3b10();  // 5e3b10                                 // 0x005e32c4: jal 0x5e3b10
    a2 = 3;                                                     // 0x005e32c8: addiu $a2, $zero, 3
label_0x5e32cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e32cc: ld $ra, 0x10($sp)
label_0x5e32d0:
    s0 = *(vec128_t*)(sp);                                      // 0x005e32d0: lq $s0, 0($sp)
    return;                                                     // 0x005e32d4: jr $ra
    sp = sp + 0x20;                                             // 0x005e32d8: addiu $sp, $sp, 0x20
}