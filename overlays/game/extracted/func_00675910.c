void func_00675910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675910: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675914: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675918: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0067591c: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00675920: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00675924: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00675928: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067592c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x67595c;                           // 0x00675930: bgez $v0, 0x67595c
    s0 = a0;                                                    // 0x00675934: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00675938: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x0067593c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x675958;                           // 0x00675940: beqz $v0, 0x675958
    v0 = 1;                                                     // 0x00675944: addiu $v0, $zero, 1
    func_00685160();  // 685160                                 // 0x00675948: jal 0x685160
    /* nop */                                                   // 0x0067594c: nop 
    goto label_0x675960;                                        // 0x00675950: b 0x675960
    v0 = 0x3f80 << 16;                                          // 0x00675954: lui $v0, 0x3f80
label_0x675958:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675958: sb $v0, 0xa($s0)
label_0x67595c:
    v0 = 0x3f80 << 16;                                          // 0x0067595c: lui $v0, 0x3f80
label_0x675960:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00675960: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00675964: jal 0x55eb00
    a0 = s0;                                                    // 0x00675968: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067596c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675970: lq $s0, 0($sp)
    return;                                                     // 0x00675974: jr $ra
    sp = sp + 0x20;                                             // 0x00675978: addiu $sp, $sp, 0x20
}