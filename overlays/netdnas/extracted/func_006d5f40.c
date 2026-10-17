void func_006d5f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d5f40: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5f44: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5f48: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d5f4c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d5f50: sd $ra, 0x50($sp)
    s0 = 0;                                                     // 0x006d5f54: move $s0, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d5f58: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d5f5c: sd $s3, 0x30($sp)
    if (s1 == 0) goto label_0x6d5f74;                           // 0x006d5f60: beqz $s1, 0x6d5f74
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5f64: sd $s2, 0x20($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006d5f68: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x6d5f7c;                           // 0x006d5f6c: bnez $v0, 0x6d5f7c
    a0 = *(uint8_t*)(s1);                                       // 0x006d5f70: lbu $a0, 0($s1)
label_0x6d5f74:
    goto label_0x6d5ff0;                                        // 0x006d5f74: b 0x6d5ff0
    v0 = 0;                                                     // 0x006d5f78: move $v0, $zero
label_0x6d5f7c:
    s2 = 0x100;                                                 // 0x006d5f7c: addiu $s2, $zero, 0x100
    s4 = 0x20;                                                  // 0x006d5f80: addiu $s4, $zero, 0x20
    s3 = 0xffff << 16;                                          // 0x006d5f84: lui $s3, 0xffff
    s3 = (uint64_t)s3 >> 0x20;                                  // 0x006d5f88: dsrl32 $s3, $s3, 0
    /* nop */                                                   // 0x006d5f8c: nop 
label_0x6d5f90:
    v0 = (int64_t)a0 << 0x38;                                   // 0x006d5f90: dsll32 $v0, $a0, 0x18
    s1 = s1 + 1;                                                // 0x006d5f94: addiu $s1, $s1, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006d5f98: dsra32 $v0, $v0, 0x18
    v0 = s2 | v0;                                               // 0x006d5f9c: or $v0, $s2, $v0
    v1 = (unsigned)v0 >> 2;  // 64-bit                          // 0x006d5fa0: dsrl $v1, $v0, 2
    a0 = v0;                                                    // 0x006d5fa4: move $a0, $v0
    v1 = v1 ^ v0;                                               // 0x006d5fa8: xor $v1, $v1, $v0
    a1 = a0;                                                    // 0x006d5fac: move $a1, $a0
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d5fb0: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d5fb4: dsra32 $v1, $v1, 0
    s2 = s2 + 0x100;                                            // 0x006d5fb8: daddiu $s2, $s2, 0x100
    v1 = v1 & 0xf;                                              // 0x006d5fbc: andi $v1, $v1, 0xf
    v0 = s4 - v1;                                               // 0x006d5fc0: subu $v0, $s4, $v1
    v1 = s0 << v1;                                              // 0x006d5fc4: dsllv $v1, $s0, $v1
    v0 = (unsigned)s0 >> v0;                                    // 0x006d5fc8: dsrlv $v0, $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006d5fcc: jal 0x10f748
    s0 = v1 | v0;                                               // 0x006d5fd0: or $s0, $v1, $v0
    s0 = s0 & s3;                                               // 0x006d5fd4: and $s0, $s0, $s3
    v1 = *(uint8_t*)(s1);                                       // 0x006d5fd8: lbu $v1, 0($s1)
    s0 = s0 ^ v0;                                               // 0x006d5fdc: xor $s0, $s0, $v0
    if (v1 != 0) goto label_0x6d5f90;                           // 0x006d5fe0: bnez $v1, 0x6d5f90
    a0 = v1;                                                    // 0x006d5fe4: move $a0, $v1
    v0 = (unsigned)s0 >> 0x10;  // 64-bit                       // 0x006d5fe8: dsrl $v0, $s0, 0x10
    v0 = v0 ^ s0;                                               // 0x006d5fec: xor $v0, $v0, $s0
label_0x6d5ff0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d5ff0: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d5ff4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d5ff8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5ffc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6000: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6004: ld $s0, 0($sp)
    return;                                                     // 0x006d6008: jr $ra
    sp = sp + 0x60;                                             // 0x006d600c: addiu $sp, $sp, 0x60
}