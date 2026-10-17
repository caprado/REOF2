void func_0060ffa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060ffa0: addiu $sp, $sp, -0x20
    v1 = 0x17;                                                  // 0x0060ffa4: addiu $v1, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060ffa8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0060ffac: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0060ffb0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060ffb4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060ffb8: sb $v0, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0060ffbc: sb $zero, 0xbbd($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0060ffc0: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x0060ffc4: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0060ffc8: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0060ffcc: lbu $v0, 8($a0)
    if (v0 == 0) goto label_0x60ffe0;                           // 0x0060ffd0: beqz $v0, 0x60ffe0
    s0 = a0;                                                    // 0x0060ffd4: move $s0, $a0
    goto label_0x610014;                                        // 0x0060ffd8: b 0x610014
    v0 = 0x3f80 << 16;                                          // 0x0060ffdc: lui $v0, 0x3f80
label_0x60ffe0:
    v1 = v0 + 1;                                                // 0x0060ffe0: addiu $v1, $v0, 1
    a1 = 0x64;                                                  // 0x0060ffe4: addiu $a1, $zero, 0x64
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ffe8: mtc1 $zero, $f12
    v0 = 1;                                                     // 0x0060ffec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060fff0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0060fff4: sb $v0, 1($s0)
    FPU_F13 = FPU_F12;                                          // 0x0060fff8: mov.s $f13, $f12
    func_0055e740();  // 55e740                                 // 0x0060fffc: jal 0x55e740
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00610000: sb $zero, 0x54f($s0)
    func_0055efb0();  // 55efb0                                 // 0x00610004: jal 0x55efb0
    a0 = s0;                                                    // 0x00610008: move $a0, $s0
    goto label_0x610024;                                        // 0x0061000c: b 0x610024
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00610010: ld $ra, 0x10($sp)
label_0x610014:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00610014: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00610018: jal 0x55eb00
    /* nop */                                                   // 0x0061001c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00610020: ld $ra, 0x10($sp)
label_0x610024:
    s0 = *(vec128_t*)(sp);                                      // 0x00610024: lq $s0, 0($sp)
    return;                                                     // 0x00610028: jr $ra
    sp = sp + 0x20;                                             // 0x0061002c: addiu $sp, $sp, 0x20
}