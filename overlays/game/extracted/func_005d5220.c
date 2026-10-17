void func_005d5220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5220: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005d5224: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5228: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d522c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5230: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5d5264;                          // 0x005d5234: beq $v1, $a1, 0x5d5264
    s0 = a0;                                                    // 0x005d5238: move $s0, $a0
    if (v1 == 0) goto label_0x5d524c;                           // 0x005d523c: beqz $v1, 0x5d524c
    /* nop */                                                   // 0x005d5240: nop 
    goto label_0x5d5294;                                        // 0x005d5244: b 0x5d5294
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5248: ld $ra, 0x10($sp)
label_0x5d524c:
    v0 = v1 + 1;                                                // 0x005d524c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5250: mtc1 $zero, $f12
    func_005d9db0();  // 5d9db0                                 // 0x005d5254: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d5258: sb $v0, 0xa($s0)
    goto label_0x5d5290;                                        // 0x005d525c: b 0x5d5290
    /* nop */                                                   // 0x005d5260: nop 
label_0x5d5264:
    v0 = 0x3f80 << 16;                                          // 0x005d5264: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d5268: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d526c: jal 0x55eb00
    /* nop */                                                   // 0x005d5270: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5274: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d5278: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d5290;                           // 0x005d527c: blez $v1, 0x5d5290
    a0 = s0;                                                    // 0x005d5280: move $a0, $s0
    a1 = 1;                                                     // 0x005d5284: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d5288: jal 0x5d9860
    a2 = 9;                                                     // 0x005d528c: addiu $a2, $zero, 9
label_0x5d5290:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5290: ld $ra, 0x10($sp)
label_0x5d5294:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5294: lq $s0, 0($sp)
    return;                                                     // 0x005d5298: jr $ra
    sp = sp + 0x20;                                             // 0x005d529c: addiu $sp, $sp, 0x20
}